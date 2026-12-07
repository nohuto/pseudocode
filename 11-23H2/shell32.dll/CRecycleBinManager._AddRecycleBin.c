/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *a1,
        unsigned int a2,
        const WCHAR *a3,
        struct IRecycleBin **a4)
{
  int RecycleBin; // edi
  struct IRecycleBin *v9; // rbx
  __int64 *v11; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  RecycleBin = CRecycleBinManager::_FindRecycleBin((__int64)a1, a2, a3, a4);
  if ( RecycleBin < 0 )
  {
    if ( a2 != 1
      || (pv = 0LL, GetRecycleBinLocation(1, (__int64)a3, (PWSTR *)&pv) < 0)
      || (RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(a1, (WCHAR *)pv, a4, v11),
          CoTaskMemFree(pv),
          RecycleBin < 0) )
    {
      RecycleBin = CRecycleBinManager::_CreateRecycleBin((__int64)a1, (const struct _GUID *)a2, (__int64)a3, &pv);
      if ( RecycleBin >= 0 )
      {
        v9 = (struct IRecycleBin *)pv;
        CRecycleBinManager::_CheckRegLastEnum(a1, (struct IRecycleBin *)pv);
        if ( a4 )
        {
          *a4 = v9;
        }
        else
        {
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  return (unsigned int)RecycleBin;
}
