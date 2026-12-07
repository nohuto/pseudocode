/*
 * XREFs of RtlGetTickCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 RtlGetTickCount()
{
  return (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
}
