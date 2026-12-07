/*
 * XREFs of IPsecWfpDispatchTableInit
 * Callers:
 *     InetStartInspectionModule
 * Callees:
 *     <none>
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(int, int, int, int, __int64, __int64)
{
  __int64 (__fastcall *result)(int, int, int, int, __int64, __int64); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_1C021FDA8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C021FDB0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C021FDB8 = (__int64)IpSecTlPacketsOutProcessing;
  qword_1C021FDC0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
  qword_1C021FDD0 = (__int64)&IpSecProcessInboundSecureDiscardedPacket;
  qword_1C021FDC8 = (__int64)IpSecFwPacketsProcessing;
  qword_1C021FDD8 = (__int64)IPsecFwAddFlowContext;
  qword_1C021FDE0 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C021FDE8 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
