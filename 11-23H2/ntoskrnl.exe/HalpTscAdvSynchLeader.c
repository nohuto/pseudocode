/*
 * XREFs of HalpTscAdvSynchLeader
 * Callers:
 *     HalpTscSynchronizationWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     HalpFindTimer
 *     HalpTscAdvSynchCalculateRemoteDeltas
 *     HalpTscAdvSynchReadTimeStamp
 *     HalpTscAdvSynchToLeader
 *     HalpTscAdvSynchToTarget
 *     HalpTscTraceStatus
 */

void __fastcall HalpTscAdvSynchLeader(__int64 a1)
{
  unsigned int Number; // r15d
  unsigned int v3; // ebx
  __int64 v4; // r9
  unsigned __int64 TimeStamp; // r14
  unsigned int v6; // eax
  unsigned int i; // esi
  unsigned int v8; // eax
  unsigned __int64 v9; // r14
  ULONG_PTR *Timer; // rax
  ULONG_PTR *v11; // rsi
  int v12; // edx
  unsigned __int64 v13; // rdx
  unsigned int v14; // r10d
  unsigned __int64 v15; // rax
  __int64 v16; // r9
  unsigned int v17; // r10d
  REGHANDLE v18; // r14
  int ActivityId; // [rsp+28h] [rbp-79h]
  unsigned int v20; // [rsp+48h] [rbp-59h] BYREF
  __int64 v21; // [rsp+50h] [rbp-51h] BYREF
  __int64 v22; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-41h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-39h] BYREF
  int v25; // [rsp+70h] [rbp-31h] BYREF
  int v26; // [rsp+78h] [rbp-29h] BYREF
  int v27; // [rsp+80h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+88h] [rbp-19h] BYREF
  unsigned int *v29; // [rsp+98h] [rbp-9h]
  __int64 v30; // [rsp+A0h] [rbp-1h]
  int *v31; // [rsp+A8h] [rbp+7h]
  __int64 v32; // [rsp+B0h] [rbp+Fh]
  int *v33; // [rsp+B8h] [rbp+17h]
  __int64 v34; // [rsp+C0h] [rbp+1Fh]
  int *v35; // [rsp+C8h] [rbp+27h]
  __int64 v36; // [rsp+D0h] [rbp+2Fh]

  Number = KeGetCurrentPrcb()->Number;
  v3 = 0;
  TimeStamp = HalpTscAdvSynchReadTimeStamp(Number);
  if ( HalpTscRequestedSynchronization )
  {
    if ( !HalpTscRequestedIterations )
    {
      HalpTscRequestedIterations = 500;
    }
    if ( *(_BYTE *)(a1 + 34) )
    {
      HalpTscAdvSynchToLeader(*(_DWORD *)(a1 + 36));
    }
    else
    {
      v21 = 0LL;
      v22 = 0LL;
      v6 = *(_DWORD *)(a1 + 40);
      v20 = KeGetCurrentPrcb()->Number;
      HalpTscAdvSynchCalculateRemoteDeltas(&v21, &v22, &v20, v4, ActivityId, v6);
      if ( v20 != KeGetCurrentPrcb()->Number )
      {
        HalpTscAdvSynchReadTimeStamp(Number);
        Number = v14;
        v15 = HalpTscAdvSynchReadTimeStamp(v14);
        TimeStamp = v15 - v16;
        HalpTscAdvSynchToTarget(v17);
      }
      for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
      {
        if ( i != KeGetCurrentPrcb()->Number && i != v20 )
        {
          HalpTscAdvSynchToLeader(i);
        }
      }
    }
  }
  v21 = 0LL;
  v22 = 0LL;
  v8 = *(_DWORD *)(a1 + 40);
  v20 = KeGetCurrentPrcb()->Number;
  HalpTscAdvSynchCalculateRemoteDeltas(&v21, &v22, &v20, v4, ActivityId, v8);
  v9 = 1000000 * (HalpTscAdvSynchReadTimeStamp(Number) - TimeStamp) / *(_QWORD *)KeGetPcr()->HalReserved;
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  v11 = Timer;
  v12 = v22 - v21;
  HalpTscMaximumComputedSpread = v22 - v21;
  if ( v22 - v21 > (unsigned __int64)(unsigned int)HalpTscMaximumCounterSyncSpread )
  {
    *((_DWORD *)Timer + 46) &= ~0x20u;
    HalpTscSynchronizationFailureFallback = 1;
    HalpTscTraceStatus(&HAL_ETW_EVENT_TIMER_SYNCH_FAILED, v12);
  }
  else
  {
    v26 = v21;
    v25 = v22;
    v24 = v20;
    v23 = KeGetCurrentPrcb()->Number;
    v27 = v9;
    if ( HalpDiagnosticEventsRegistered )
    {
      v18 = HalpDiagnosticEventHandle;
      if ( EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_TIMER_SYNCH_SUMMARY) )
      {
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (ULONGLONG)&v23;
        v30 = 4LL;
        v29 = &v24;
        v32 = 4LL;
        v31 = &v25;
        v34 = 4LL;
        v33 = &v26;
        v36 = 4LL;
        v35 = &v27;
        EtwWriteEx(v18, &HAL_ETW_EVENT_TIMER_SYNCH_SUMMARY, 0LL, 0, 0LL, 0LL, 5u, &UserData);
      }
    }
    *((_DWORD *)v11 + 46) |= 0x20u;
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    do
    {
      if ( v3 != KeGetCurrentPrcb()->Number )
      {
        v13 = (unsigned __int64)v3 << 7;
        _InterlockedExchange((volatile __int32 *)(v13 + TscRequest), 7);
        while ( *(_DWORD *)(v13 + TscRequest) == 7 )
        {
          _mm_pause();
        }
      }
      ++v3;
    }
    while ( v3 < *(_DWORD *)(a1 + 40) );
  }
}
