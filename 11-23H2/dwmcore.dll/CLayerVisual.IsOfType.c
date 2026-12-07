/*
 * XREFs of ?IsOfType@CLayerVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

char __fastcall CLayerVisual::IsOfType(__int64 a1, int a2)
{
  char v2; // cl
  bool v4; // al

  if ( a2 == 93 )
  {
    return 1;
  }
  v4 = CVisual::IsOfType(a1, a2);
  v2 = 0;
  if ( v4 )
  {
    return 1;
  }
  return v2;
}
