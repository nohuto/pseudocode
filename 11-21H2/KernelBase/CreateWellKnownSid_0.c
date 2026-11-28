/*
 * XREFs of CreateWellKnownSid_0 @ 0x1801516B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  if ( cbSid )
  {
    if ( pSid && *cbSid >= 0xC )
    {
      *(_QWORD *)pSid = 0LL;
      *((_DWORD *)pSid + 2) = 0;
    }
    *cbSid = 12;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
