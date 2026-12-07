/*
 * XREFs of ?_SetupForwarder@CShellFolderViewOC@@AEAAJXZ
 * Callers:
 *     ?SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z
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
