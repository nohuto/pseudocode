/*
 * XREFs of ?OnContextMenuDismiss@CDesktopBrowser@@UEAAXXZ @ 0x1805CBDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    if ( v2(v1, &GUID_9a19ddcf_9ed4_4a18_89de_c3b4dd1d7ae3, &v3) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v3);
  }
}
