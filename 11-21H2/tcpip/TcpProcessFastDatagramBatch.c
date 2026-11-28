/*
 * XREFs of TcpProcessFastDatagramBatch @ 0x1C00C70D8
 * Callers:
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     TcpTcbAcceptDatagram @ 0x1C008ED5C (TcpTcbAcceptDatagram.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00CCB7A (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     TcpBeginTcbRcvBufTuning @ 0x1C013EC90 (TcpBeginTcbRcvBufTuning.c)
 *     TcpBwNotifyReceive @ 0x1C0140270 (TcpBwNotifyReceive.c)
 */

__int64 __fastcall TcpProcessFastDatagramBatch(__int64 a1, __int64 a2, unsigned int *a3)
{
  _QWORD *v6; // r8
  KSPIN_LOCK *v7; // rdx
  __int64 v8; // r10
  KSPIN_LOCK *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // rcx
  unsigned int v16; // [rsp+28h] [rbp-20h]
  unsigned int v17; // [rsp+30h] [rbp-18h]
  char v18; // [rsp+38h] [rbp-10h]

  if ( !*(_DWORD *)(a2 + 20) || !_bittest16((const signed __int16 *)(a1 + 710), 0xBu) )
    KeBugCheck(0x4Fu);
  v6 = *(_QWORD **)a2;
  v7 = (KSPIN_LOCK *)(a1 + 456);
  v8 = *(unsigned int *)(a2 + 16);
  v9 = *(KSPIN_LOCK **)(a2 + 8);
  v18 = 0;
  v10 = 320LL * *a3;
  if ( (*(_DWORD *)(a1 + 712) & 0x400) != 0 )
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v10 + 248);
    v17 = a3[1];
    v16 = *a3;
    TcpInspectReceive((volatile signed __int32 *)a1, v7, v6, v9, v8, v16, v17, v18);
  }
  else
  {
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v10 + 256);
    TcpDeliverReceive((KSPIN_LOCK *)a1, v7, v6, v9, v8, *a3, a3[1], 0);
  }
  result = *(unsigned int *)(a1 + 116);
  if ( (result & 4) != 0 )
  {
    if ( !TcpTotalInOrderTcbInput(a1, v11, v12, v13) )
      TcpDelayOrScheduleAck(v15, *a3, a3[1], *(unsigned int *)(a2 + 20));
    TcpTcbAcceptDatagram(a1, a3[1], *a3, *(_DWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 20));
    if ( *(char *)(a1 + 680) < 0 )
      TcpBwNotifyReceive(a1, *(unsigned int *)(a2 + 16));
    result = TcpBeginTcbRcvBufTuning(a1);
  }
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
