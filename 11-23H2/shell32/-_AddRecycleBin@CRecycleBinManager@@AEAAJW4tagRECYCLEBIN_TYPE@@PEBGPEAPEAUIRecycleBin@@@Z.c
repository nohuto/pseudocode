/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180086F8C
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x18004FC64 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180086C58 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180089374 (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180089788 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x180089EB8 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1801C7988 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *a1,
        __int64 a2,
        __int64 a3,
        struct IRecycleBin **a4)
{
  unsigned int v6; // ebx
  int RecycleBin; // edi
  struct IRecycleBin *v9; // rbx
  __int64 *v11; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v6 = a2;
  RecycleBin = CRecycleBinManager::_FindRecycleBin(a1, a2, a3, a4);
  if ( RecycleBin < 0 )
  {
    if ( v6 != 1
      || (pv = 0LL, (int)GetRecycleBinLocation(1LL, a3, &pv) < 0)
      || (RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(a1, (const unsigned __int16 *)pv, a4, v11),
          CoTaskMemFree(pv),
          RecycleBin < 0) )
    {
      RecycleBin = CRecycleBinManager::_CreateRecycleBin((__int64)a1, (const struct _GUID *)v6, a3, &pv);
      if ( RecycleBin >= 0 )
      {
        v9 = (struct IRecycleBin *)pv;
        CRecycleBinManager::_CheckRegLastEnum(a1, (struct IRecycleBin *)pv);
        if ( a4 )
          *a4 = v9;
        else
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)RecycleBin;
}
