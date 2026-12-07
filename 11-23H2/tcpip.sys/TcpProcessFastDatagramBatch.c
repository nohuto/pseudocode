/*
 * XREFs of TcpProcessFastDatagramBatch
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     TcpBeginTcbRcvBufTuning
 *     TcpBwNotifyReceive
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpInspectReceive
 *     TcpTcbAcceptDatagram
 *     TcpTotalInOrderTcbInput
 */

void __fastcall TcpProcessFastDatagramBatch(signed __int16 *SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 *v6; // r8
  KSPIN_LOCK *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( !*(_DWORD *)(a2 + 20) || !_bittest16(SpinLock + 407, 0xBu) )
  {
    KeBugCheck(0x4Fu);
  }
  v6 = *(__int64 **)a2;
  v7 = (KSPIN_LOCK *)(SpinLock + 280);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(unsigned int *)(a2 + 16);
  v10 = 320LL * *a3;
  if ( (*((_DWORD *)SpinLock + 204) & 0x400) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v10 + 248);
    TcpInspectReceive((LARGE_INTEGER *)SpinLock, v7, v6, v8, v9, *a3, a3[1], 0);
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v10 + 256);
    TcpDeliverReceive((LARGE_INTEGER *)SpinLock, v7, v6, v8, v9, *a3, a3[1], 0);
  }
  if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 )
  {
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v11, *a3, a3[1], *(_DWORD *)(a2 + 20));
    }
    TcpTcbAcceptDatagram(
      (__int64)SpinLock,
      a3[1],
      *a3,
      *(_DWORD *)(a2 + 16),
      *(_DWORD *)(a2 + 24),
      *(_DWORD *)(a2 + 20));
    if ( *((char *)SpinLock + 784) < 0 )
    {
      TcpBwNotifyReceive((__int64)SpinLock, *(_DWORD *)(a2 + 16));
    }
    TcpBeginTcbRcvBufTuning((__int64)SpinLock);
  }
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
}
