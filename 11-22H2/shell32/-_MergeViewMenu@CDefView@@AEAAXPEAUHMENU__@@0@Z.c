/*
 * XREFs of ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180063C84
 * Callers:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180070E5C (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x18009D540 (Shell_MergeMenus.c)
 */

void __fastcall CDefView::_MergeViewMenu(CDefView *this, HMENU a2, HMENU a3)
{
  __int64 v4; // rax
  HMENU v5; // rdi
  UINT v6; // ebx

  v4 = SHGetMenuFromID(a2, 32896LL);
  v5 = (HMENU)v4;
  if ( v4 )
  {
    v6 = SHMenuIndexFromID(v4, 32897LL);
    InsertMenuW(v5, v6, 0xC00u, 0LL, 0LL);
    if ( v6 != -1 )
      ++v6;
    Shell_MergeMenus(v5, a3, v6, 0, 0xFFFFFFFF, 2u);
  }
}
