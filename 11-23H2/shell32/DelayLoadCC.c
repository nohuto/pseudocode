/*
 * XREFs of DelayLoadCC @ 0x18008B444
 * Callers:
 *     SHFusionCreateWindow @ 0x18005C2B4 (SHFusionCreateWindow.c)
 *     SHFusionCreateDialogParam @ 0x180089930 (SHFusionCreateDialogParam.c)
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x18008B55C (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     SHFusionCreateDialogIndirectParam @ 0x180164D58 (SHFusionCreateDialogIndirectParam.c)
 *     SHFusionDialogBoxIndirectParam @ 0x180164DE8 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18008B488 (SHFusionLoadLibrary.c)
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
