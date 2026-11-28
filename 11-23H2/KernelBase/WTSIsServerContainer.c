/*
 * XREFs of WTSIsServerContainer @ 0x180085730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WTSIsServerContainer(void)
{
  return RtlGetCurrentServiceSessionId() != 0;
}
