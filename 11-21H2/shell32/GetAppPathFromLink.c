/*
 * XREFs of GetAppPathFromLink @ 0x18007CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18007CF58 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAppPathFromLink(struct IShellItem *a1, unsigned __int16 *a2, int a3)
{
  int AppPathFromShortcut; // ebx
  struct IShellLinkW *v8; // [rsp+30h] [rbp-28h] BYREF

  AppPathFromShortcut = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a1->lpVtbl->BindToHandler)(
                          a1,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214f9_0000_0000_c000_000000000046,
                          &v8);
  if ( AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = GetAppPathFromShortcut(v8, a1, 0, a2, a3);
    ((void (__fastcall *)(struct IShellLinkW *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)AppPathFromShortcut;
}
