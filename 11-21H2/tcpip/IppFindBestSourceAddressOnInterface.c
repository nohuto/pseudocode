/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C0093EA4
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00029B0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindSourceAtDpcHelper @ 0x1C003D5CC (IppFindSourceAtDpcHelper.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IppSendNeighborProbe @ 0x1C01739EC (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A0D14 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
