/*
 * XREFs of SeMinTcbLowering
 * Callers:
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

__int64 SeMinTcbLowering()
{
  if ( (SeCiDebugOptions & 4) != 0 )
  {
    return 1LL;
  }
  if ( KdpBootedNodebug )
  {
    return 0LL;
  }
  return ((unsigned int)SeCiDebugOptions >> 1) & 1;
}
