/*
 * XREFs of DelayLoadCC
 * Callers:
 *     _GetProcFromComCtl32
 *     SHFusionCreateDialogIndirectParam
 *     SHFusionCreateDialogParam
 *     SHFusionCreateWindow
 *     SHFusionCreateWindowEx
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHFusionInitializeFromModuleID
 * Callees:
 *     SHFusionLoadLibrary
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
  {
    return 1;
  }
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
  {
    return 1;
  }
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
  {
    return 1;
  }
  return v0;
}
