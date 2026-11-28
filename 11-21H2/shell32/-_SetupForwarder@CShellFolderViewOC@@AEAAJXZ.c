/*
 * XREFs of ?_SetupForwarder@CShellFolderViewOC@@AEAAJXZ @ 0x180552288
 * Callers:
 *     ?SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z @ 0x180551540 (-SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z.c)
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
