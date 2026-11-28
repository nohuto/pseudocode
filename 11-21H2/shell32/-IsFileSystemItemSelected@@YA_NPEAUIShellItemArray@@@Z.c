/*
 * XREFs of ?IsFileSystemItemSelected@@YA_NPEAUIShellItemArray@@@Z @ 0x18022ADE8
 * Callers:
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180227994 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18022AD94 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsFileSystemItemSelected(struct IShellItemArray *a1)
{
  int v1; // eax
  bool v2; // bl
  struct IShellItem *v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
    return 0;
  v4 = 0LL;
  v1 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
         a1,
         0LL,
         &v4);
  if ( v1 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x6F1,
      (int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v1,
      (int)v4);
  v2 = IsFileSystemItem(v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  return v2;
}
