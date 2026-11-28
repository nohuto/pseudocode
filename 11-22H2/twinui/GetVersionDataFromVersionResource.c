/*
 * XREFs of GetVersionDataFromVersionResource @ 0x1804312B0
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18043185C (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180280378 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetVersionDataFromVersionResource(HANDLE hProcess, _QWORD *a2, _QWORD *a3)
{
  int Error; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h]
  DWORD dwSize; // [rsp+58h] [rbp+10h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR lpExeName; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  dwSize = 260;
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)hProcess,
            (__int64)a2,
            0LL,
            0x104uLL,
            v8,
            (unsigned __int16 **)&lpExeName);
  if ( Error >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      Error = SHSimpleItemFromAttributes(lpExeName, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(void *, void *, _QWORD *))(*(_QWORD *)v10 + 136LL))(
                  v10,
                  &PKEY_Software_ProductVersion,
                  a2);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v10 + 136LL))(
                    v10,
                    &PKEY_Company,
                    a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    CoTaskMemFree(lpExeName);
  }
  return (unsigned int)Error;
}
