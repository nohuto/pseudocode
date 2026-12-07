/*
 * XREFs of ?AddRef@CShellFolderView@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDefFolderMenu@@UEAAKXZ
 */

__int64 __fastcall CShellFolderView::AddRef(__int64 a1)
{
  return CDefFolderMenu::AddRef((CDefFolderMenu *)(a1 - 8));
}
