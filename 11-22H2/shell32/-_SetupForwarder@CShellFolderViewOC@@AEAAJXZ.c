/*
 * XREFs of ?_SetupForwarder@CShellFolderViewOC@@AEAAJXZ @ 0x1805F3538
 * Callers:
 *     ?SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z @ 0x1805F27E0 (-SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderViewOC::_SetupForwarder(CShellFolderViewOC *this)
{
  return ConnectToConnectionPoint(
           (IUnknown *)this + 40,
           &DIID_DShellFolderViewEvents,
           1,
           *((IUnknown **)this + 38),
           (DWORD *)this + 78,
           0LL);
}
