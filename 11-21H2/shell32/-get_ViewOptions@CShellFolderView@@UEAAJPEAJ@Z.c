/*
 * XREFs of ?get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z @ 0x1805AE660
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x1805AD660 (-GetViewOptionsForDispatch@@YAKXZ.c)
 */

__int64 __fastcall CShellFolderView::get_ViewOptions(CShellFolderView *this, int *a2)
{
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  *a2 = GetViewOptionsForDispatch();
  return 0LL;
}
