/*
 * XREFs of ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x1805C7788
 * Callers:
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805C77D4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18005A594 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 */

void __fastcall CSFToolbar::_RegisterChangeNotify(CSFToolbar *this)
{
  if ( (*((_DWORD *)this + 92) & 0x60) == 0x20 )
  {
    CNotifySubclassWndProc::_RegisterWindow(
      (CSFToolbar *)((char *)this + 184),
      *((HWND *)this + 30),
      *((const ITEMIDLIST **)this + 26),
      *((_DWORD *)this + 74));
    *((_DWORD *)this + 92) |= 0x40u;
  }
}
