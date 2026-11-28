/*
 * XREFs of IpNlpCleanupSessionInfo @ 0x1C01895F0
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo @ 0x1C01898B0 (IppInspectCleanupRawSendSessionInfo.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x1C004FED4 (IppUninitializeSessionState.c)
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState((__int64)P);
    ExFreePoolWithTag(P, 0x73735049u);
  }
}
