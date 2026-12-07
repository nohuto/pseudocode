/*
 * XREFs of RtlDllShutdownInProgress
 * Callers:
 *     RtlResetNtUserPfn
 * Callees:
 *     <none>
 */

BOOLEAN RtlDllShutdownInProgress(void)
{
  return byte_180187488 != 0;
}
