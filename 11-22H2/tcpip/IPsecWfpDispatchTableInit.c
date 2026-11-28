/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x1C027DD94
 * Callers:
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_1C021EDE8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C021EDF0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C021EDF8 = (__int64)IpSecTlPacketsOutProcessing;
  qword_1C021EE00 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
  qword_1C021EE10 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_1C021EE08 = (__int64)IpSecFwPacketsProcessing;
  qword_1C021EE18 = (__int64)IPsecFwAddFlowContext;
  qword_1C021EE20 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C021EE28 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
