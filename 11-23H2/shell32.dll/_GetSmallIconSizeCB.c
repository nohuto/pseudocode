/*
 * XREFs of ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z
 *     ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z
 */

void __fastcall _GetSmallIconSizeCB(struct tagSIZE *a1)
{
  unsigned int cx; // ebx

  GetIconSize(0, (int *)a1);
  cx = a1->cx;
  if ( !IsProcessDPIAware() )
  {
    cx = _GetMetricsRegInt(L"Shell Small Icon Size", cx);
  }
  a1->cy = cx;
  a1->cx = cx;
}
