/*
 * XREFs of DelayLoadCC @ 0x1800599CC
 * Callers:
 *     SHFusionCreateDialogParam @ 0x18001A7FC (SHFusionCreateDialogParam.c)
 *     SHFusionCreateWindow @ 0x180046A64 (SHFusionCreateWindow.c)
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x180059AE4 (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180059A10 (SHFusionLoadLibrary.c)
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
