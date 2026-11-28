/*
 * XREFs of TcpFlushTcbInput @ 0x1C00B4B24
 * Callers:
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     TcpRtbNotifyInputReleased @ 0x1C008BEEC (TcpRtbNotifyInputReleased.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  __int64 *v1; // rsi
  unsigned int LockArray_high; // ebx
  __int64 v4; // rdi
  _SLIST_ENTRY *v5; // r14
  unsigned __int64 MicrosecondCount; // rax
  KSPIN_LOCK v7; // rax
  _SLIST_ENTRY *v8; // rdi
  unsigned __int64 ListIndex; // rbx

  v1 = (__int64 *)(SpinLock + 57);
  if ( SpinLock != (PKSPIN_LOCK)-456LL )
  {
    do
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v4 = v1[6];
      v5 = (_SLIST_ENTRY *)v1[5];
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
        v8 = v5;
        v5 = v5->Next;
        NetioDereferenceNetBufferListChain(*((_QWORD *)&v8->Next + 1), 0LL);
        ListIndex = PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(ListIndex + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v8);
        }
        else
        {
          ++*(_DWORD *)(ListIndex + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v8, ListIndex);
        }
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v7 = SpinLock[70];
      if ( v1 == (__int64 *)v7 )
        break;
      v1 = (__int64 *)SpinLock[70];
    }
    while ( v7 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
