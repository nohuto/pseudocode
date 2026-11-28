/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800B406C
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800B7294 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800DBB88 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800B40F8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x1801C7618 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x180495D9C (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(CRecycleBinManager *this, struct IRecycleBin *a2)
{
  HKEY v4; // rax
  int v5; // ebx
  HKEY v6; // rsi
  signed int Enum; // edi

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v5 = 0;
  v6 = v4;
  if ( v4 || (Enum = ResultFromKnownLastError(), Enum >= 0) )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v6, a2);
    if ( Enum >= 0 )
    {
LABEL_3:
      RegCloseKey(v6);
      return (unsigned int)Enum;
    }
    if ( a2 )
    {
      Enum = 0;
    }
    else
    {
      Enum = CRecycleBinManager::_UpdateRegLastEnum(this, v6);
      if ( Enum < 0 )
        goto LABEL_3;
    }
    LOBYTE(v5) = a2 == 0LL;
    CRecycleBinManager::_UpdateRecycleBin(this, v5);
    goto LABEL_3;
  }
  return (unsigned int)Enum;
}
