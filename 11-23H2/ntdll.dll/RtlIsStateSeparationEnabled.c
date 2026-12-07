/*
 * XREFs of RtlIsStateSeparationEnabled
 * Callers:
 *     RtlpGetBootStatusPath
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

BOOLEAN RtlIsStateSeparationEnabled(void)
{
  if ( RtlGetCurrentServiceSessionId() )
  {
    return *((_BYTE *)NtCurrentPeb()->SharedData + 29);
  }
  else
  {
    return (SharedUserData.SharedDataFlags & 0x400) != 0;
  }
}
