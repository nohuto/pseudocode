/*
 * XREFs of ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z
 * Callers:
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     SHSimulateDropOnClsid
 *     SimulateDropWithPasteSucceeded
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSimulateDropWithSite(
        IUnknown *punk,
        struct IDataObject *a2,
        unsigned int a3,
        const struct _POINTL *a4,
        unsigned int *a5,
        struct IUnknown *punkSite)
{
  unsigned int v10; // esi

  if ( punkSite )
  {
    IUnknown_SetSite(punk, punkSite);
  }
  CoAllowSetForegroundWindow(punk, 0LL);
  v10 = SHSimulateDrop((__int64)punk, (__int64)a2, a3, (__int64)a4, (__int64)a5);
  if ( punkSite )
  {
    IUnknown_SetSite(punk, 0LL);
  }
  return v10;
}
