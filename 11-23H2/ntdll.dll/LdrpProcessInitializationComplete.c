/*
 * XREFs of LdrpProcessInitializationComplete
 * Callers:
 *     <none>
 * Callees:
 *     LdrpInitializationComplete
 */

int LdrpProcessInitializationComplete()
{
  return LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
}
