/*
 * XREFs of InetCleanupSs @ 0x1C004CA54
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00ACB10 (TcpCleanupListenerWorkQueueRoutine.c)
 * Callees:
 *     InetCleanupSessionInformationAf @ 0x1C00878CC (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 */

__int64 __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = a2;
  if ( *a1 )
    result = InetCleanupSessionInformationAf(a2);
  v4 = a1[3];
  if ( v4 )
  {
    if ( a1[2] )
      InetCleanupSessionInformationAf(v4);
    return InetDereferenceAf(a1[3]);
  }
  return result;
}
