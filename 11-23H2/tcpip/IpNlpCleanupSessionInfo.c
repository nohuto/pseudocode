/*
 * XREFs of IpNlpCleanupSessionInfo @ 0x1C018A350
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo @ 0x1C018A610 (IppInspectCleanupRawSendSessionInfo.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x1C0050664 (IppUninitializeSessionState.c)
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState((__int64)P);
    ExFreePoolWithTag(P, 0x73735049u);
  }
}
