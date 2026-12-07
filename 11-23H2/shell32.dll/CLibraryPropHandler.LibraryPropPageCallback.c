/*
 * XREFs of ?LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ
 */

__int64 __fastcall CLibraryPropHandler::LibraryPropPageCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  if ( a2 == 1 )
  {
    CManageLibraryLocationBase::Release((CManageLibraryLocationBase *)a3->lParam);
  }
  return 1LL;
}
