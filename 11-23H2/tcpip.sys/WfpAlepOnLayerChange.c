/*
 * XREFs of WfpAlepOnLayerChange
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleStreamLayerChanged
 */

__int64 __fastcall WfpAlepOnLayerChange(__int64 a1, __int16 a2)
{
  __int16 v3; // cx

  if ( a2 == 20 )
  {
    v3 = 2;
LABEL_5:
    WfpAleStreamLayerChanged(v3);
    return 0LL;
  }
  if ( a2 == 22 )
  {
    v3 = 23;
    goto LABEL_5;
  }
  return 0LL;
}
