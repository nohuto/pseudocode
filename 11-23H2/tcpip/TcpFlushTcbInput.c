/*
 * XREFs of TcpFlushTcbInput @ 0x1C0153BE0
 * Callers:
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C014C2CC (TcpRtbNotifyInputReleased.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  __int64 *v1; // rsi
  unsigned int LockArray_high; // ebx
  __int64 v4; // rdi
  _QWORD *v5; // r14
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v7; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  KSPIN_LOCK v9; // rax

  v1 = (__int64 *)(SpinLock + 70);
  if ( SpinLock != (PKSPIN_LOCK)-560LL )
  {
    do
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v4 = v1[6];
      v5 = (_QWORD *)v1[5];
      v1[6] = 0LL;
      v1[5] = 0LL;
      v1[7] = 0LL;
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpRtbNotifyInputReleased((__int64)SpinLock, v1[3], LockArray_high, MicrosecondCount / 0x3E8);
      v1[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL);
      while ( v5 )
      {
        v7 = v5;
        v5 = (_QWORD *)*v5;
        NetioDereferenceNetBufferListChain(v7[1], 0LL);
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v7);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v9 = SpinLock[83];
      if ( v1 == (__int64 *)v9 )
        break;
      v1 = (__int64 *)SpinLock[83];
    }
    while ( v9 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
