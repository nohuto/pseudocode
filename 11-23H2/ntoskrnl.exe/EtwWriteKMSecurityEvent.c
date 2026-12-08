/*
 * XREFs of EtwWriteKMSecurityEvent
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     EtwpEventWriteFull
 *     PsGetCurrentServerSiloGlobals
 */

__int64 EtwWriteKMSecurityEvent(__int64 a1)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v2; // r8d
  PEVENT_DATA_DESCRIPTOR v3; // r9
  PCEVENT_DESCRIPTOR v4; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return EtwpEventWriteFull(
           (_QWORD *)(CurrentServerSiloGlobals[108] + 24LL),
           *(_BYTE *)(CurrentServerSiloGlobals[108] + 4064LL),
           0,
           0,
           v4,
           0,
           0,
           0LL,
           0LL,
           v2,
           v3,
           0LL,
           0LL,
           0LL,
           0,
           0LL,
           0LL);
}
