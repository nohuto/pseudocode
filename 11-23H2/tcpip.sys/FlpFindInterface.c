/*
 * XREFs of FlpFindInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters
 *     FlSetAllTunnelPotentialRouterParameters
 *     FlSetAllWolPatternParameters
 * Callees:
 *     RtlAcquireReadLock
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
    if ( i[116] == a2 || *((_DWORD *)v7 + 238) == a3 )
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
