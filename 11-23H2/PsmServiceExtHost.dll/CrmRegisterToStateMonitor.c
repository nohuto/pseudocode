/*
 * XREFs of CrmRegisterToStateMonitor
 * Callers:
 *     CrmStateMonitorAcDcBatteryStart
 *     CrmStateMonitorAcDcDisplayStart
 *     CrmStateMonitorCompositeTestStart
 *     CrmStateMonitorCPUUsageStart
 *     CrmStateMonitorCsAcDcStart
 *     CrmStateMonitorDelayedAcStart
 *     CrmStateMonitorDelayedCsStart
 *     CrmStateMonitorDelayedInternetLossStart
 *     CrmStateMonitorDisconnectedStandbyStart
 *     CrmStateMonitorFanNoiseHysteresisStart
 *     CrmStateMonitorGPUUsageStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostResumeSuspendCallback
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPostShellReadyTimeSinceLogonCallback
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorSystemDiskUsageStart
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmStateMonitorCleanup
 *     CrmStateMonitorInitialize
 *     CrmStateMonitorListenerAdd
 *     CrmStateMonitorListenerRemove
 *     CrmStateMonitorSizeGet
 *     CrmStateMonitorStart
 */

__int64 __fastcall CrmRegisterToStateMonitor(__int64 a1, int a2)
{
  __int64 v3; // rbp
  _RTL_SRWLOCK *v4; // rbx
  unsigned int *v5; // rcx
  unsigned int **Ptr; // rdx
  int v7; // ebx
  unsigned int v9; // eax
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v11; // rdi
  __int64 v12; // r8
  int v13; // [rsp+30h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-78h] BYREF
  UUID *v15; // [rsp+60h] [rbp-58h]
  int v16; // [rsp+68h] [rbp-50h]
  int v17; // [rsp+6Ch] [rbp-4Ch]
  int *v18; // [rsp+70h] [rbp-48h]
  int v19; // [rsp+78h] [rbp-40h]
  int v20; // [rsp+7Ch] [rbp-3Ch]

  v3 = a2;
  RtlAcquireSRWLockShared(&CrmGlobals);
  v4 = (_RTL_SRWLOCK *)*((_QWORD *)&CrmGlobals + v3 + 2);
  if ( v4 )
  {
    RtlAcquireSRWLockExclusive(v4 + 1);
    LODWORD(v4[2].Ptr) = GetCurrentThreadId();
    v5 = (unsigned int *)(a1 + 8);
    Ptr = (unsigned int **)v4[4].Ptr;
    if ( *Ptr != (unsigned int *)&v4[3] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v5 = v4 + 3;
    *(_QWORD *)(a1 + 16) = Ptr;
    *Ptr = v5;
    v4[4].Ptr = v5;
    RtlReleaseSRWLockShared(&CrmGlobals);
    (*(void (__fastcall **)(__int64, _QWORD, PVOID))a1)(a1, LODWORD(v4->Ptr), v4[5].Ptr);
    LODWORD(v4[2].Ptr) = 0;
    RtlReleaseSRWLockExclusive(v4 + 1);
    if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 8) != 0 && (qword_1800DB268 & 8) == qword_1800DB268 )
    {
      v17 = 0;
      v20 = 0;
      v15 = &Uuid;
      v13 = (int)v4->Ptr;
      v19 = 4;
      v18 = &v13;
      v16 = 16;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1800DB250,
        (unsigned __int8 *)dword_1800BF070,
        0LL,
        0LL,
        4u,
        &v14);
    }
  }
  else
  {
    RtlReleaseSRWLockShared(&CrmGlobals);
    v9 = CrmStateMonitorSizeGet(v3);
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v11 = Heap;
    if ( !Heap )
    {
      return (unsigned int)-1073741801;
    }
    CrmStateMonitorInitialize((__int64)Heap, v3);
    v7 = CrmStateMonitorStart(v11, a1, v12);
    if ( v7 < 0 )
    {
      CrmStateMonitorCleanup((__int64)v11);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      return (unsigned int)v7;
    }
    RtlAcquireSRWLockExclusive(&CrmGlobals);
    dword_1800DC048 = GetCurrentThreadId();
    if ( !*((_QWORD *)&CrmGlobals + v3 + 2) )
    {
      *((_QWORD *)&CrmGlobals + v3 + 2) = v11;
      dword_1800DC048 = 0;
      RtlReleaseSRWLockExclusive(&CrmGlobals);
      return (unsigned int)v7;
    }
    CrmStateMonitorListenerRemove(v11, a1, 1);
    CrmStateMonitorListenerAdd(*((_RTL_SRWLOCK **)&CrmGlobals + v3 + 2), a1, 1);
  }
  return 0;
}
