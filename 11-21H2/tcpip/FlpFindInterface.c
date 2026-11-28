/*
 * XREFs of FlpFindInterface @ 0x1C00C46CC
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00C4610 (FlSetAllWolPatternParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1C01B5A20 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01B5B00 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B5DD0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B5FC0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01B6300 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1C01B63B0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B825C (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  _QWORD *i; // rdx
  volatile signed __int32 *v7; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+18h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 2);
    if ( i[115] == a2 || *((_DWORD *)v7 + 236) == a3 )
    {
      _InterlockedIncrement(v7 + 14);
      goto LABEL_5;
    }
  }
  v7 = 0LL;
LABEL_5:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return v7;
}
