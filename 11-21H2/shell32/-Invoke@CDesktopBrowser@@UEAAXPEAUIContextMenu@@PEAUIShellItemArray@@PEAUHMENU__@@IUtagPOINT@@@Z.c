/*
 * XREFs of ?Invoke@CDesktopBrowser@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1805322D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::Invoke(
        CDesktopBrowser *this,
        struct IContextMenu *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        struct tagPOINT a6)
{
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
  if ( v9 )
  {
    v11 = 0LL;
    v10 = **v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( v10(v9, &GUID_8259e3b1_7384_4da8_a9b8_b9ec409eb3e8, &v11) >= 0 )
      (*(void (__fastcall **)(__int64, struct IContextMenu *, struct IShellItemArray *, HMENU, unsigned int, struct tagPOINT))(*(_QWORD *)v11 + 24LL))(
        v11,
        a2,
        a3,
        a4,
        a5,
        a6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
}
