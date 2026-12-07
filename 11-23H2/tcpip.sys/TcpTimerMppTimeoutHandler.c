/*
 * XREFs of TcpTimerMppTimeoutHandler
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     TcpMppEvaluateFootprint
 *     TcpMppNotifyConsumerStop
 *     TcpMppStartEpisode
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpQueryMicrosecondCount
 *     WPP_SF_DDDDI
 */

bool __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  LONG StateEvent; // ebp
  LONG v9; // ebx
  int v10; // esi
  signed __int32 v11; // r14d
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // ecx
  _QWORD *v14; // r13
  int v15; // r8d
  signed __int32 v16; // edx
  unsigned int v17; // eax
  unsigned __int64 v18; // rbx
  int v19; // r14d
  unsigned int v20; // ebp
  unsigned __int16 v21; // cx
  unsigned int v22; // edx
  unsigned int v23; // ebp
  char *v24; // rsi
  PKSPIN_LOCK v25; // rbx
  signed __int32 v26; // r8d
  __int64 v27; // r8
  __int64 v29; // [rsp+20h] [rbp-88h]
  __int64 v30; // [rsp+28h] [rbp-80h]
  __int64 v31; // [rsp+30h] [rbp-78h]
  __int64 v32; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 MicrosecondCount; // [rsp+48h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+8h]
  char v36; // [rsp+B8h] [rbp+10h]

  v35 = *(_DWORD *)(a1 + 376);
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v9 = KeReadStateEvent(HighNonPagedPoolEvent);
  v10 = 0;
  v11 = _InterlockedCompareExchange(&dword_1C02218D8, v9, v9 == 0);
  if ( _InterlockedCompareExchange(&dword_1C02218D4, StateEvent, StateEvent == 0) == StateEvent )
  {
    v12 = _InterlockedExchangeAdd(&dword_1C0221960, 0);
    v13 = _InterlockedExchangeAdd(&dword_1C0221964, 0);
    if ( v9 || !v12 || v13 <= v12 )
    {
      goto LABEL_9;
    }
  }
  else if ( !StateEvent )
  {
    goto LABEL_9;
  }
  if ( TcpMppEvaluateFootprint() )
  {
    TcpMppStartEpisode(a2, a4);
  }
LABEL_9:
  if ( v9 != v11 && v9 && !_InterlockedExchangeAdd(&dword_1C022190C, 0) )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_1C0222520 + 1);
  }
  v14 = (_QWORD *)(a1 + 176);
  do
  {
    v15 = *(_DWORD *)(a1 + 376);
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C02218C0, 0);
    *(_DWORD *)(a1 + 376) = v16;
    *(_DWORD *)(a1 + 380) = HIDWORD(TcpMpcb[2 * (v16 & 1) + 1]);
    *v14 = TcpMpcb[2 * (v16 & 1)];
  }
  while ( v15 != v16 );
  if ( !v9 || (v36 = 0, _InterlockedExchangeAdd(&dword_1C022190C, 0)) )
  {
    v36 = 1;
  }
  if ( v35 != *(_DWORD *)(a1 + 376) )
  {
    if ( !*(_BYTE *)(a1 + 403) )
    {
      _InterlockedIncrement((_DWORD *)&qword_1C02218C0 + 1);
      *(_BYTE *)(a1 + 403) = 1;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(WPP_GLOBAL_Control->Logger, 0xCu, v35, a2, v35, *(_DWORD *)(a1 + 376), *(_DWORD *)(a1 + 380), *v14);
    }
  }
  if ( *(_BYTE *)(a1 + 403) )
  {
    v17 = (unsigned __int16)PartitionCount / a3;
    if ( !v17 )
    {
      v17 = 1;
    }
    v18 = 0x3DEuLL / v17;
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
    v19 = 0;
    v20 = a2;
    v32 = v18 + MicrosecondCount;
    v21 = PartitionCount;
    if ( a2 >= (unsigned __int16)PartitionCount )
    {
      goto LABEL_34;
    }
    do
    {
      v22 = *(_DWORD *)(a1 + 380);
      if ( !v22 )
      {
        break;
      }
      if ( TcpPartitionStartOrContinueMppEvaluation(
             (__int64)PartitionTable + 192 * v20,
             a2,
             &MicrosecondCount,
             &v32,
             v22,
             (_QWORD *)(a1 + 176)) )
      {
        ++v10;
      }
      v32 += v18;
      ++v19;
      v21 = PartitionCount;
      v20 += a3;
    }
    while ( v20 < (unsigned __int16)PartitionCount );
    if ( v10 == v19 )
    {
LABEL_34:
      v23 = a2;
      if ( a2 < v21 )
      {
        do
        {
          if ( !*(_DWORD *)(a1 + 380) )
          {
            break;
          }
          memset(&LockHandle, 0, sizeof(LockHandle));
          v24 = (char *)PartitionTable + 192 * v23;
          v25 = *(PKSPIN_LOCK *)v24;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v24, &LockHandle);
          while ( *((_DWORD *)v25 + 2) )
          {
            ;
          }
          v24[168] = 0;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v23 += a3;
        }
        while ( v23 < (unsigned __int16)PartitionCount );
      }
      v26 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 403) = 0;
      TcpMppNotifyConsumerStop(a2, a4, v26);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v31) = *(_DWORD *)(a1 + 380);
        LODWORD(v30) = *(_DWORD *)(a1 + 376);
        LODWORD(v29) = v35;
        WPP_SF_DDDDI(WPP_GLOBAL_Control->Logger, 0xDu, v27, a2, v29, v30, v31, *v14);
      }
    }
  }
  return *(_BYTE *)(a1 + 403) || v36;
}
