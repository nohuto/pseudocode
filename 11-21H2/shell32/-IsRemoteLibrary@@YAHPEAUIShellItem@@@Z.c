/*
 * XREFs of ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x180580710
 * Callers:
 *     LibraryAddLocations @ 0x1805822A8 (LibraryAddLocations.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180045E48 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRemoteLibrary(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  IsNetworkPathW = 0;
  if ( a1
    && (int)GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pszPath) >= 0 )
    {
      IsNetworkPathW = PathIsNetworkPathW(pszPath);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return IsNetworkPathW;
}
