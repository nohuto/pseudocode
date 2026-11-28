/*
 * XREFs of SHQueryRecycleBinW @ 0x18039BAB0
 * Callers:
 *     SHQueryRecycleBinA @ 0x18039BA20 (SHQueryRecycleBinA.c)
 *     ?GetSpaceUsed@CRecycleBinCleaner@@UEAAJPEA_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x18044DEA0 (-GetSpaceUsed@CRecycleBinCleaner@@UEAAJPEA_KPEAUIEmptyVolumeCacheCallBack@@@Z.c)
 *     ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x18044E0C0 (-Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHQueryRecycleBinW(LPCWSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  int v4; // ebx
  LPCWSTR v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF

  if ( !pSHQueryRBInfo || pSHQueryRBInfo->cbSize < 0x18 )
    return -2147024809;
  v4 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    if ( pszRootPath && *pszRootPath )
      v5 = pszRootPath;
    v4 = (*(__int64 (__fastcall **)(void *, LPCWSTR, GUID *, __int64 *))(*(_QWORD *)ppv + 160LL))(
           ppv,
           v5,
           &GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v9);
        if ( v4 >= 0 )
        {
          pSHQueryRBInfo->i64Size = v9;
          pSHQueryRBInfo->i64NumItems = v10;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
