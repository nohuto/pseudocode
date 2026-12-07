/*
 * XREFs of TcpMppNotifyConsumerStop
 * Callers:
 *     TcpPeriodicTimeoutHandler
 *     TcpTimerMppTimeoutHandler
 * Callees:
 *     TcpMppEventHandler
 *     TcpMppInitializeNppConditionEvent
 */

void __fastcall TcpMppNotifyConsumerStop(int a1, int a2, signed __int32 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v10 = 0;
  v9 = 0LL;
  if ( _InterlockedExchangeAdd((_DWORD *)&qword_1C02218C0 + 1, 0xFFFFFFFF) == 1
    && a3 == _InterlockedCompareExchange(&dword_1C02218C8, a3 + 1, a3) )
  {
    TcpMppInitializeNppConditionEvent(&v9, a1, a2);
    TcpMppEventHandler((unsigned int *)&v9, v5, v6);
    LODWORD(v9) = 1;
    *(_QWORD *)((char *)&v9 + 4) = __PAIR64__(a2, a1);
    TcpMppEventHandler((unsigned int *)&v9, v7, v8);
  }
}
