/*
 * XREFs of ExGetPreviousMode
 * Callers:
 *     AhcCacheQueryHwId
 *     NtApphelpCacheControl
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE ExGetPreviousMode(void)
{
  return KeGetCurrentThread()->PreviousMode;
}
