/*
 * XREFs of ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z
 * Callers:
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z
 *     ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z
 * Callees:
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAdjacentDisplayEdges(
        ImmersiveApplicationLayout *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  int v4; // eax
  _DWORD *v5; // r11
  int v6; // eax

  a4->left = 0;
  v4 = ImmersiveApplicationLayout::ComputeRectAlignment(this, a2, a3) - 1;
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        *v5 = 2;
      }
    }
    else
    {
      *v5 = 1;
    }
  }
  else
  {
    *v5 = 3;
  }
  return 0LL;
}
