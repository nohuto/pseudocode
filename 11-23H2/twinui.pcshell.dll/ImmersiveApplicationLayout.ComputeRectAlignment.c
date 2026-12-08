/*
 * XREFs of ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z
 * Callers:
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z
 *     ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeRectAlignment(_DWORD *a1, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 result; // rax
  char v4; // r9
  char v5; // r10
  LONG v6; // ecx

  result = 0LL;
  v4 = 1;
  if ( a3->left > *a1 || (v5 = 1, *a1 > a2->left) )
  {
    v5 = 0;
  }
  v6 = a1[2];
  if ( a2->right > v6 || v6 > a3->right )
  {
    v4 = 0;
  }
  if ( v5 )
  {
    return 2 - (unsigned int)(v4 != 0);
  }
  if ( v4 )
  {
    return 3LL;
  }
  return result;
}
