/*
 * XREFs of ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x1801A2D34
 * Callers:
 *     SHSimulateDropOnClsid @ 0x1802A64F0 (SHSimulateDropOnClsid.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802A6C10 (SimulateDropWithPasteSucceeded.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313730 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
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
    IUnknown_SetSite(punk, punkSite);
  CoAllowSetForegroundWindow(punk, 0LL);
  v10 = SHSimulateDrop(punk, a2, a3, a4, a5);
  if ( punkSite )
    IUnknown_SetSite(punk, 0LL);
  return v10;
}
