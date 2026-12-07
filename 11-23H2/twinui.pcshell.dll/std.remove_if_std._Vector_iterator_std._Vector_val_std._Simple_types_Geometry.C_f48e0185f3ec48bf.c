/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___
 * Callers:
 *     ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callees:
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 */

const struct Geometry::CRect **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___(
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
      if ( SnapLayoutHelpers::DoSnapRegionsOverlap(0, *(SnapRectHelpers **)a4, v6, (const char *)*v8) )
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
        if ( !SnapLayoutHelpers::DoSnapRegionsOverlap(0, v11, v9, (const char *)*v10) )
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
