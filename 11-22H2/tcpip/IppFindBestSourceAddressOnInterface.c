/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C00791E4
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0018290 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C00760C4 (IppFindNextHopAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C0181620 (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01AE7A4 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0076BF0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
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
