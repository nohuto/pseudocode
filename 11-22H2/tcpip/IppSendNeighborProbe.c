/*
 * XREFs of IppSendNeighborProbe @ 0x1C0181620
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C00A20A0 (IppDetectGatewayReachability.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00791E4 (IppFindBestSourceAddressOnInterface.c)
 *     IppSendNeighborSolicitation @ 0x1C01816B0 (IppSendNeighborSolicitation.c)
 */

void __fastcall IppSendNeighborProbe(__int64 a1)
{
  __int64 v2; // rcx
  __int64 BestSourceAddressOnInterface; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 296LL), &NewIrql);
  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 304));
    KeLowerIrql(NewIrql);
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(
                                     *(_QWORD *)(a1 + 8),
                                     (unsigned __int8 *)(a1 + 136),
                                     0LL);
    if ( BestSourceAddressOnInterface )
      IppSendNeighborSolicitation(0LL, a1, BestSourceAddressOnInterface);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 304));
    KeLowerIrql(NewIrql);
  }
}
