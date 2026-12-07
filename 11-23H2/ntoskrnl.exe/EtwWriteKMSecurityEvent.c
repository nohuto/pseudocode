/*
 * XREFs of EtwWriteKMSecurityEvent
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     EtwpEventWriteFull
 *     PsGetCurrentServerSiloGlobals
 */

__int64 EtwWriteKMSecurityEvent()
{
  __int64 v0; // rdx
  int v1; // ecx
  int v2; // r8d
  __int64 v3; // r9
  __int64 v4; // r10

  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  v1 = v0 + 24;
  LOBYTE(v0) = *(_BYTE *)(v0 + 4064);
  return EtwpEventWriteFull(v1, v0, 0, 0, v4, 0, 0, 0LL, 0LL, v2, v3, 0LL, 0LL, 0LL, 0, 0LL, 0LL);
}
