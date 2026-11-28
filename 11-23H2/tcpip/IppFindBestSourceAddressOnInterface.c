/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C0079B84
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0018290 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076A68 (IppFindNextHopAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C0182360 (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01AF654 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0077594 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  KIRQL v6; // si
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 392));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v8 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(v6);
  return v8;
}
