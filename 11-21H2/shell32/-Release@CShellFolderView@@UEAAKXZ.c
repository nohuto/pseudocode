/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x1800EE730
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x1800EE670 (CShellFolderView_CreateInstance.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x18014BDD0 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x18014BDF0 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x18014BE10 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x18014BE30 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x18014BE50 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180050CDC (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1);
  return v1;
}
