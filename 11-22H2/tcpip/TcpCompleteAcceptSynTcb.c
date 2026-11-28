/*
 * XREFs of TcpCompleteAcceptSynTcb @ 0x1C008DDC0
 * Callers:
 *     TcpResumeConnectionOnListener @ 0x1C008D204 (TcpResumeConnectionOnListener.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpSynTcbSend @ 0x1C008CEC4 (TcpSynTcbSend.c)
 *     TcpCleanupTimerSynTcb @ 0x1C008D3BC (TcpCleanupTimerSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
 *     TcpGetIsn @ 0x1C008DEFC (TcpGetIsn.c)
 *     TcpInsertSynTcb @ 0x1C008E01C (TcpInsertSynTcb.c)
 *     TcpInvokeCcb @ 0x1C008E310 (TcpInvokeCcb.c)
 *     TcpInitializeTimerSynTcb @ 0x1C0099DD0 (TcpInitializeTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C014E9A0 (TcpCloseSynTcb.c)
 */

void __fastcall TcpCompleteAcceptSynTcb(unsigned __int16 *SpinLock, __int64 a2)
{
  KIRQL v2; // si
  bool v3; // zf
  __int64 v5; // rdx
  KSPIN_LOCK v6; // rax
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
    TcpCleanupTimerSynTcb((__int64)SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    TcpDereferenceSynTcb((volatile signed __int32 *)SpinLock);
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
    v6 = *((_QWORD *)SpinLock + 11);
    if ( (*(_DWORD *)(v6 + 28) & 2) != 0 )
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
      LOBYTE(v5) = 18;
      TcpSynTcbSend(SpinLock, v5, v2);
    }
    else
    {
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = 192 * v6;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL) + v9 + 68);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL) + v9 + 8);
      TcpCloseSynTcb((PKSPIN_LOCK)SpinLock);
    }
  }
}
