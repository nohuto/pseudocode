/*
 * XREFs of TcpTimerMppTimeoutHandler @ 0x1C00313C0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     WPP_SF_DDDDI @ 0x1C013C3E8 (WPP_SF_DDDDI.c)
 *     TcpMppEvaluateFootprint @ 0x1C013C7EC (TcpMppEvaluateFootprint.c)
 *     TcpMppNotifyConsumerStop @ 0x1C013CB14 (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x1C013CDD8 (TcpMppStartEpisode.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C013DDF0 (TcpPartitionStartOrContinueMppEvaluation.c)
 */

bool __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // r15d
  unsigned int v7; // r12d
  LONG StateEvent; // r14d
  int v9; // esi
  LONG v10; // ebx
  signed __int32 v11; // ebp
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // ecx
  int v14; // eax
  _QWORD *v15; // r14
  int v16; // edx
  signed __int32 v17; // ecx
  __int64 v18; // rcx
  bool v19; // bp
  unsigned int v21; // eax
  unsigned __int64 v22; // rbx
  int v23; // r13d
  unsigned __int16 v24; // cx
  int v25; // edx
  unsigned int v26; // ebx
  unsigned int v27; // esi
  char *v28; // rbx
  PKSPIN_LOCK v29; // r13
  __int64 v30; // r8
  __int64 v31; // r8
  unsigned __int64 v32; // [rsp+48h] [rbp-70h] BYREF
  __int64 MicrosecondCount; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-60h] BYREF

  v4 = *(_DWORD *)(a1 + 376);
  v7 = a2;
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v9 = 0;
  v10 = KeReadStateEvent(HighNonPagedPoolEvent);
  v11 = _InterlockedCompareExchange(&dword_1C02184F8, v10, v10 == 0);
  if ( _InterlockedCompareExchange(&dword_1C02184F4, StateEvent, StateEvent == 0) == StateEvent )
  {
    v12 = _InterlockedExchangeAdd(&dword_1C0218580, 0);
    v13 = _InterlockedExchangeAdd(&dword_1C0218584, 0);
    if ( v10 || !v12 || v13 <= v12 )
      goto LABEL_3;
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint() )
    TcpMppStartEpisode(v7, a4);
LABEL_3:
  if ( v10 != v11 && v10 && !_InterlockedExchangeAdd(&dword_1C021852C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C0218F20 + 1);
  v14 = *(_DWORD *)(a1 + 376);
  v15 = (_QWORD *)(a1 + 176);
  do
  {
    v16 = v14;
    v17 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C02184E0, 0);
    *(_DWORD *)(a1 + 376) = v17;
    v18 = 2LL * (v17 & 1);
    *(_DWORD *)(a1 + 380) = HIDWORD(TcpMpcb[v18 + 1]);
    *v15 = TcpMpcb[v18];
    v14 = *(_DWORD *)(a1 + 376);
  }
  while ( v16 != v14 );
  v19 = !v10 || _InterlockedExchangeAdd(&dword_1C021852C, 0);
  if ( v4 != *(_DWORD *)(a1 + 376) )
  {
    if ( !*(_BYTE *)(a1 + 403) )
    {
      _InterlockedIncrement((_DWORD *)&qword_1C02184E0 + 1);
      *(_BYTE *)(a1 + 403) = 1;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        TcpMpcb,
        v7,
        v4,
        *(_DWORD *)(a1 + 376),
        *(_DWORD *)(a1 + 380),
        *v15);
    }
  }
  if ( *(_BYTE *)(a1 + 403) )
  {
    v21 = (unsigned __int16)PartitionCount / a3;
    if ( !v21 )
      v21 = 1;
    v22 = 0x3DEuLL / v21;
    MicrosecondCount = TcpQueryMicrosecondCount(v7, 0);
    v23 = 0;
    v32 = v22 + MicrosecondCount;
    v24 = PartitionCount;
    if ( a2 >= (unsigned __int16)PartitionCount )
      goto LABEL_40;
    do
    {
      v25 = *(_DWORD *)(a1 + 380);
      if ( !v25 )
        break;
      if ( (unsigned __int8)TcpPartitionStartOrContinueMppEvaluation(
                              (unsigned int)PartitionTable + 192 * v7,
                              a2,
                              (unsigned int)&MicrosecondCount,
                              (unsigned int)&v32,
                              v25,
                              a1 + 176) )
        ++v9;
      v32 += v22;
      ++v23;
      v24 = PartitionCount;
      v7 += a3;
    }
    while ( v7 < (unsigned __int16)PartitionCount );
    if ( v9 == v23 )
    {
LABEL_40:
      v26 = a2;
      v27 = a2;
      if ( a2 < v24 )
      {
        do
        {
          if ( !*(_DWORD *)(a1 + 380) )
            break;
          memset(&LockHandle, 0, sizeof(LockHandle));
          v28 = (char *)PartitionTable + 192 * v27;
          v29 = *(PKSPIN_LOCK *)v28;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v28, &LockHandle);
          while ( *((_DWORD *)v29 + 2) )
            ;
          v28[168] = 0;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v27 += a3;
        }
        while ( v27 < (unsigned __int16)PartitionCount );
        v26 = a2;
      }
      v30 = *(unsigned int *)(a1 + 376);
      *(_BYTE *)(a1 + 403) = 0;
      TcpMppNotifyConsumerStop(v26, a4, v30);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_DDDDI(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          v31,
          v26,
          v4,
          *(_DWORD *)(a1 + 376),
          *(_DWORD *)(a1 + 380),
          *v15);
      }
    }
  }
  return *(_BYTE *)(a1 + 403) || v19;
}
