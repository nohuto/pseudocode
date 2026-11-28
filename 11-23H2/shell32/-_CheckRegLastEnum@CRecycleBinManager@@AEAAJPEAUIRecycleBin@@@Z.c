/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180089788
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180086F8C (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800DC178 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x18008947C (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x1801C7A88 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x1804954AC (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(CRecycleBinManager *this, struct IRecycleBin *a2)
{
  HKEY v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  HKEY v7; // rsi
  int Enum; // edi

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v6 = 0;
  v7 = v4;
  if ( v4 || (Enum = ResultFromKnownLastError(v5), Enum >= 0) )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v7, a2);
    if ( Enum >= 0 )
    {
LABEL_3:
      RegCloseKey(v7);
      return (unsigned int)Enum;
    }
    if ( a2 )
    {
      Enum = 0;
    }
    else
    {
      Enum = CRecycleBinManager::_UpdateRegLastEnum(this, v7);
      if ( Enum < 0 )
        goto LABEL_3;
    }
    LOBYTE(v6) = a2 == 0LL;
    CRecycleBinManager::_UpdateRecycleBin(this, v6);
    goto LABEL_3;
  }
  return (unsigned int)Enum;
}
