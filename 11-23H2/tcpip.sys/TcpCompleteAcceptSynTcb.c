/*
 * XREFs of TcpCompleteAcceptSynTcb
 * Callers:
 *     TcpListenerReceive
 *     TcpResumeConnectionOnListener
 * Callees:
 *     TcpCleanupTimerSynTcb
 *     TcpCloseSynTcb
 *     TcpDereferenceSynTcb
 *     TcpGetIsn
 *     TcpInitializeTimerSynTcb
 *     TcpInsertSynTcb
 *     TcpInvokeCcb
 *     TcpQueryMicrosecondCount
 *     TcpSynTcbSend
 */

void __fastcall TcpCompleteAcceptSynTcb(__int64 SpinLock, KIRQL a2)
{
  bool v3; // zf
  char v5; // dl
  __int64 v6; // rdx
  KSPIN_LOCK v7; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v10; // r8
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(SpinLock + 136) == 1;
  v11 = 0;
  if ( v3 )
  {
    v5 = 1;
  }
  else
  {
    TcpInitializeTimerSynTcb(SpinLock);
    v5 = 0;
  }
  if ( (int)TcpInsertSynTcb(SpinLock, v5, &v11) < 0 )
  {
    *(_BYTE *)(SpinLock + 136) = 0;
    TcpCleanupTimerSynTcb(SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    TcpDereferenceSynTcb((volatile signed __int32 *)SpinLock);
  }
  else
  {
    TcpInvokeCcb(
      *(_WORD *)(*(_QWORD *)(SpinLock + 72) + 24LL),
      1,
      4,
      *(_QWORD *)(SpinLock + 80),
      SpinLock + 112,
      *(_WORD *)(SpinLock + 132),
      *(_WORD *)(SpinLock + 134),
      *(_DWORD *)(SpinLock + 128));
    v7 = *(_QWORD *)(SpinLock + 88);
    if ( (*(_DWORD *)(v7 + 28) & 2) != 0 )
    {
      if ( !v11 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        *(_DWORD *)(SpinLock + 140) = TcpGetIsn(
                                        *(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 80LL),
                                        **(const void ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
                                        (const void *)(SpinLock + 112),
                                        *(_WORD *)(SpinLock + 132),
                                        *(_WORD *)(SpinLock + 134),
                                        *(_QWORD *)(SpinLock + 32),
                                        LockArray_high,
                                        MicrosecondCount / 0x3E8);
      }
      LOBYTE(v6) = 18;
      TcpSynTcbSend((unsigned __int16 *)SpinLock, v6, a2);
    }
    else
    {
      LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
      v10 = 192 * v7;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + v10 + 68);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 72) + 128LL) + v10 + 8);
      TcpCloseSynTcb(SpinLock, 1, a2);
    }
  }
}
