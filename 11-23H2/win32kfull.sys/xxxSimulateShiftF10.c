/*
 * XREFs of xxxSimulateShiftF10
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

__int64 xxxSimulateShiftF10()
{
  xxxKeyEvent(160LL, 554LL, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  xxxKeyEvent(121LL, 580LL, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  xxxKeyEvent(32889LL, 580LL, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  return xxxKeyEvent(32928LL, 554LL, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
}
