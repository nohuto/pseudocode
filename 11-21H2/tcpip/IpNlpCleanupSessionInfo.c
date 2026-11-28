/*
 * XREFs of IpNlpCleanupSessionInfo @ 0x1C017BDC0
 * Callers:
 *     IppInspectCleanupRawSendSessionInfo @ 0x1C017C080 (IppInspectCleanupRawSendSessionInfo.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x1C006A8BC (IppUninitializeSessionState.c)
 */

void __fastcall IpNlpCleanupSessionInfo(PVOID P)
{
  if ( P )
  {
    IppUninitializeSessionState((__int64)P);
    ExFreePoolWithTag(P, 0x73735049u);
  }
}
