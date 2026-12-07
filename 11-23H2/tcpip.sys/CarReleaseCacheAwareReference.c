/*
 * XREFs of CarReleaseCacheAwareReference
 * Callers:
 *     _InetDereferenceAf
 *     IppSendError
 *     Ipv4FlcReceiveNeighborSolicitation
 *     UdpCleanupEndpointWorkQueueRoutine
 *     WfpAlepEndpointCleanup
 * Callees:
 *     <none>
 */

bool __fastcall CarReleaseCacheAwareReference(__int64 a1)
{
  unsigned int LockArray_high; // eax
  int v2; // eax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 20) == 4 )
  {
    v2 = LockArray_high & 3;
  }
  else
  {
    v2 = LockArray_high % *(_DWORD *)(a1 + 20);
  }
  return (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)a1 + (unsigned int)(*(_DWORD *)(a1 + 16) * v2)),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2;
}
