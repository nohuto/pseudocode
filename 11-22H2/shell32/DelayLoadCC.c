/*
 * XREFs of DelayLoadCC @ 0x1800B1308
 * Callers:
 *     SHFusionCreateWindow @ 0x18005B294 (SHFusionCreateWindow.c)
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     SHFusionInitializeFromModuleID @ 0x1800B1200 (SHFusionInitializeFromModuleID.c)
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     SHFusionCreateDialogParam @ 0x1800B351C (SHFusionCreateDialogParam.c)
 *     SHFusionCreateDialogIndirectParam @ 0x180164868 (SHFusionCreateDialogIndirectParam.c)
 *     SHFusionDialogBoxIndirectParam @ 0x1801648F8 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800B134C (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = (HMODULE)SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
