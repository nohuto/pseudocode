/*
 * XREFs of ?QueryContextMenu@CContextMenuExtensionImpl@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BD4A0
 * Callers:
 *     ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18006C0E0 (-QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002548C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     Shell_MergeMenus @ 0x180077E10 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::QueryContextMenu(
        CContextMenuExtensionImpl *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  UINT v10; // ebx
  unsigned __int16 v11; // ax
  HMENU v12; // rax
  HMENU v13; // r14
  int v15; // [rsp+30h] [rbp-48h] BYREF

  v10 = a4;
  v11 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)this + 80LL))(this);
  v12 = SHLoadPopupMenu(g_hinst, v11);
  v13 = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(CContextMenuExtensionImpl *, HMENU, _QWORD))(*(_QWORD *)this + 64LL))(this, v12, a6);
    LOWORD(v10) = Shell_MergeMenus(a2, v13, a3, v10, uIDAdjustMax, 6u);
    DestroyMenu(v13);
    if ( (*(unsigned int (__fastcall **)(CContextMenuExtensionImpl *, int *))(*(_QWORD *)this + 88LL))(this, &v15) )
      SetMenuDefaultItem(a2, a4 + v15, 0);
  }
  return (unsigned __int16)(v10 - a4);
}
