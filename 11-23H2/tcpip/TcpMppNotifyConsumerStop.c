/*
 * XREFs of TcpMppNotifyConsumerStop @ 0x1C0150CC8
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C003C7A0 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpMppEventHandler @ 0x1C0150B7C (TcpMppEventHandler.c)
 *     TcpMppInitializeNppConditionEvent @ 0x1C0150C7C (TcpMppInitializeNppConditionEvent.c)
 */

void __fastcall TcpMppNotifyConsumerStop(int a1, int a2, signed __int32 a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  v6 = 0;
  v5 = 0LL;
  if ( _InterlockedExchangeAdd((_DWORD *)&qword_1C02218C0 + 1, 0xFFFFFFFF) == 1
    && a3 == _InterlockedCompareExchange(&dword_1C02218C8, a3 + 1, a3) )
  {
    TcpMppInitializeNppConditionEvent(&v5, a1, a2);
    TcpMppEventHandler((int *)&v5);
    LODWORD(v5) = 1;
    *(_QWORD *)((char *)&v5 + 4) = __PAIR64__(a2, a1);
    TcpMppEventHandler((int *)&v5);
  }
}
