/*
 * XREFs of IppFindBestSourceAddressOnInterface
 * Callers:
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 *     IppSendNeighborProbe
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv6pSendNeighborAdvertisement
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     RtlAcquireReadLockAtDpcLevel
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
