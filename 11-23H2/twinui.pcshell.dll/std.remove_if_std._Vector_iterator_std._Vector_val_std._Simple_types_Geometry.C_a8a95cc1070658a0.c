/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 */

const struct Geometry::CRect **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___(
        const struct Geometry::CRect **a1,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3,
        __int64 a4)
{
  const struct Geometry::CRect *v6; // rdi
  unsigned int *v8; // rsi
  const struct Geometry::CRect *v9; // rsi
  unsigned int *v10; // rbp
  SnapRectHelpers *v11; // r14
  const struct Geometry::CRect **result; // rax

  v6 = a2;
  if ( a2 != a3 )
  {
    v8 = *(unsigned int **)(a4 + 8);
    do
    {
      if ( SnapLayoutHelpers::DoSnapRegionsOverlap(1, *(SnapRectHelpers **)a4, v6, (const char *)*v8) )
      {
        break;
      }
      v6 = (const struct Geometry::CRect *)((char *)v6 + 16);
    }
    while ( v6 != a3 );
  }
  if ( v6 != a3 )
  {
    v9 = (const struct Geometry::CRect *)((char *)v6 + 16);
    if ( (const struct Geometry::CRect *)((char *)v6 + 16) != a3 )
    {
      v10 = *(unsigned int **)(a4 + 8);
      v11 = *(SnapRectHelpers **)a4;
      do
      {
        if ( !SnapLayoutHelpers::DoSnapRegionsOverlap(1, v11, v9, (const char *)*v10) )
        {
          *(_OWORD *)v6 = *(_OWORD *)v9;
          v6 = (const struct Geometry::CRect *)((char *)v6 + 16);
        }
        v9 = (const struct Geometry::CRect *)((char *)v9 + 16);
      }
      while ( v9 != a3 );
    }
  }
  result = a1;
  *a1 = v6;
  return result;
}
