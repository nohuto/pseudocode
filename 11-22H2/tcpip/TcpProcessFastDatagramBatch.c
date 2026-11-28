/*
 * XREFs of TcpProcessFastDatagramBatch @ 0x1C00D2840
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00DC51C (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DC556 (TcpDelayOrScheduleAck.c)
 *     TcpBwNotifyReceive @ 0x1C014E63C (TcpBwNotifyReceive.c)
 *     TcpTcbAcceptDatagram @ 0x1C0151BA0 (TcpTcbAcceptDatagram.c)
 *     TcpBeginTcbRcvBufTuning @ 0x1C0153710 (TcpBeginTcbRcvBufTuning.c)
 */

__int64 __fastcall TcpProcessFastDatagramBatch(signed __int16 *SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 *v6; // r8
  KSPIN_LOCK *v7; // rdx
  _QWORD *v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // rcx

  if ( !*(_DWORD *)(a2 + 20) || !_bittest16(SpinLock + 407, 0xBu) )
    KeBugCheck(0x4Fu);
  v6 = *(__int64 **)a2;
  v7 = (KSPIN_LOCK *)(SpinLock + 280);
  v8 = *(_QWORD **)(a2 + 8);
  v9 = *(unsigned int *)(a2 + 16);
  v10 = 320LL * *a3;
  if ( (*((_DWORD *)SpinLock + 204) & 0x400) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v10 + 248);
    TcpInspectReceive((volatile signed __int32 *)SpinLock, v7, v6, (__int64)v8, v9, *a3, a3[1], 0);
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v10 + 256);
    TcpDeliverReceive(SpinLock, v7, v6, v8, v9, *a3, a3[1], 0);
  }
  result = *((unsigned int *)SpinLock + 29);
  if ( (result & 4) != 0 )
  {
    if ( !TcpTotalInOrderTcbInput(SpinLock, v11, v12, v13) )
      TcpDelayOrScheduleAck(v15, *a3, a3[1], *(unsigned int *)(a2 + 20));
    TcpTcbAcceptDatagram((_DWORD)SpinLock, a3[1], *a3, *(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 20));
    if ( *((char *)SpinLock + 784) < 0 )
      TcpBwNotifyReceive(SpinLock, *(unsigned int *)(a2 + 16));
    result = TcpBeginTcbRcvBufTuning(SpinLock);
  }
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
