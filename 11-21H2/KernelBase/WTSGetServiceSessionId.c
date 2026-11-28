/*
 * XREFs of WTSGetServiceSessionId @ 0x18007E020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD WTSGetServiceSessionId(void)
{
  return RtlGetCurrentServiceSessionId();
}
