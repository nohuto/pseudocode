/*
 * XREFs of ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805C7A28
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805B6E40 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x1805D6510 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18003893C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     RemoveWindowSubclass @ 0x1800AFE04 (RemoveWindowSubclass.c)
 */

void __fastcall CSFToolbar::_UnregisterToolbar(CSFToolbar *this, __int64 a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  HWND v4; // rcx
  int v5; // edx
  HWND v6; // rdx

  v4 = (HWND)*((_QWORD *)this + 30);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 92);
    if ( (v5 & 0x40000) != 0 && (v5 & 0x60) == 0x60 )
    {
      v6 = (HWND)(v5 & 0xFFFFFFBF);
      *((_DWORD *)this + 92) = (_DWORD)v6;
      CNotifySubclassWndProc::_UnregisterWindow((CSFToolbar *)((char *)this + 184), v6, a3);
      v4 = (HWND)*((_QWORD *)this + 30);
    }
    RemoveWindowSubclass(v4, (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL);
  }
}
