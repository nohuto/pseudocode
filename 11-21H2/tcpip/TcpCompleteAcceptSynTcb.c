/*
 * XREFs of TcpCompleteAcceptSynTcb @ 0x1C0096850
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpResumeConnectionOnListener @ 0x1C00967C8 (TcpResumeConnectionOnListener.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpSynTcbSend @ 0x1C009698C (TcpSynTcbSend.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0096FF0 (TcpCleanupTimerSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C0097098 (TcpDereferenceSynTcb.c)
 *     TcpGetIsn @ 0x1C00976B8 (TcpGetIsn.c)
 *     TcpInvokeCcb @ 0x1C0097820 (TcpInvokeCcb.c)
 *     TcpInsertSynTcb @ 0x1C00978A0 (TcpInsertSynTcb.c)
 *     TcpInitializeTimerSynTcb @ 0x1C00A1CC0 (TcpInitializeTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C013EFC0 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpCompleteAcceptSynTcb(unsigned __int16 *SpinLock, __int64 a2)
{
  KIRQL v2; // si
  bool v3; // zf
  KSPIN_LOCK v5; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v9; // r8
  int v10; // [rsp+20h] [rbp-28h]
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v3 = *((_BYTE *)SpinLock + 136) == 1;
  v11 = 0;
  if ( v3 )
  {
    LOBYTE(a2) = 1;
  }
  else
  {
    TcpInitializeTimerSynTcb();
    LOBYTE(a2) = 0;
  }
  if ( (int)TcpInsertSynTcb(SpinLock, a2, &v11) < 0 )
  {
    *((_BYTE *)SpinLock + 136) = 0;
    TcpCleanupTimerSynTcb(SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    return TcpDereferenceSynTcb(SpinLock);
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 9) + 24LL),
      1,
      4,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      SpinLock[66],
      SpinLock[67],
      *((_DWORD *)SpinLock + 32));
    v5 = *((_QWORD *)SpinLock + 11);
    if ( (*(_DWORD *)(v5 + 28) & 2) != 0 )
    {
      if ( !v11 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        LOWORD(v10) = SpinLock[67];
        *((_DWORD *)SpinLock + 35) = TcpGetIsn(
                                       *(_QWORD *)(*((_QWORD *)SpinLock + 9) + 80LL),
                                       **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 16LL),
                                       SpinLock + 56,
                                       SpinLock[66],
                                       v10,
                                       *((_QWORD *)SpinLock + 4),
                                       LockArray_high,
                                       MicrosecondCount / 0x3E8);
      }
      return TcpSynTcbSend((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = 192 * v5;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL) + v9 + 68);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL) + v9 + 8);
      return TcpCloseSynTcb((PKSPIN_LOCK)SpinLock);
    }
  }
}
