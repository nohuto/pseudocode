/*
 * XREFs of WTSIsServerContainer @ 0x18007F540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WTSIsServerContainer(void)
{
  return RtlGetCurrentServiceSessionId() != 0;
}
