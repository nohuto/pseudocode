/*
 * XREFs of ?OnContextMenuDismiss@CDesktopBrowser@@UEAAXXZ @ 0x180532770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::OnContextMenuDismiss(CDesktopBrowser *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
  if ( v1 )
  {
    v3 = 0LL;
    v2 = **v1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v3);
    if ( v2(v1, &GUID_8259e3b1_7384_4da8_a9b8_b9ec409eb3e8, &v3) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v3);
  }
}
