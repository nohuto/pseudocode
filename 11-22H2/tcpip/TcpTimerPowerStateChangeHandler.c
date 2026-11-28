/*
 * XREFs of TcpTimerPowerStateChangeHandler @ 0x1C008AA64
 * Callers:
 *     TcpPowerStateChangeHandler @ 0x1C008AA1C (TcpPowerStateChangeHandler.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C002A7D0 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpTimerPowerStateChangeHandler(int a1)
{
  KIRQL v1; // si
  unsigned int v2; // edi
  ULONG ActiveProcessorCount; // ebp
  __int64 v4; // r14
  KSPIN_LOCK *v5; // rbx
  unsigned __int64 MicrosecondCount; // rax

  if ( a1 == 1 )
  {
    v1 = KfRaiseIrql(2u);
    v2 = 0;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      v4 = 0LL;
      do
      {
        v5 = &TimerTable[v4];
        KeAcquireSpinLockAtDpcLevel(&TimerTable[v4]);
        MicrosecondCount = TcpQueryMicrosecondCount(v2, 1);
        TcpTimerReschedule((__int64)v5, MicrosecondCount / 0x3E8);
        KeReleaseSpinLockFromDpcLevel(v5);
        ++v2;
        v4 += 51LL;
      }
      while ( v2 < ActiveProcessorCount );
    }
    KeLowerIrql(v1);
  }
}
