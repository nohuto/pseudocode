/*
 * XREFs of ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180038810
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180038870 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18003893C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     RemoveWindowSubclass @ 0x1800AFE04 (RemoveWindowSubclass.c)
 */

void __fastcall CMenuStaticToolbar::v_Close(
        HWND *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  HWND v5; // rcx

  if ( this[2] )
  {
    CNotifySubclassWndProc::_UnregisterWindow((CNotifySubclassWndProc *)(this + 34), a2, a3, a4);
    RemoveWindowSubclass(this[2], CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
  CMenuToolbarBase::v_Close((CMenuToolbarBase *)this);
  v5 = this[39];
  if ( v5 )
  {
    DestroyWindow(v5);
    this[39] = 0LL;
  }
}
