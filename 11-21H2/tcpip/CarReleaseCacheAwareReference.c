/*
 * XREFs of CarReleaseCacheAwareReference @ 0x1C006F7E0
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0070A10 (Ipv6EnumerateAllPaths.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

bool __fastcall CarReleaseCacheAwareReference(__int64 a1)
{
  unsigned int LockArray_high; // r8d
  unsigned int v2; // r8d

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 20) == 6 )
    v2 = LockArray_high % 6;
  else
    v2 = LockArray_high % *(_DWORD *)(a1 + 20);
  return (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)a1 + *(_DWORD *)(a1 + 16) * v2),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2;
}
