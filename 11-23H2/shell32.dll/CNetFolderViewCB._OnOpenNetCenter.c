/*
 * XREFs of ?_OnOpenNetCenter@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNetFolderViewCB::_OnOpenNetCenter(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, struct IUnknownVtbl *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.NetworkAndSharingCenter",
           0LL,
           a1[6].lpVtbl);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
