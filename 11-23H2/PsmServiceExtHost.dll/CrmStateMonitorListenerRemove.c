/*
 * XREFs of CrmStateMonitorListenerRemove
 * Callers:
 *     CrmActivityStart
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorAcDcBatteryCleanup
 *     CrmStateMonitorAcDcDisplayCleanup
 *     CrmStateMonitorCompositeTestCleanup
 *     CrmStateMonitorCsAcDcCleanup
 *     CrmStateMonitorDelayedAcCleanup
 *     CrmStateMonitorDelayedCsCleanup
 *     CrmStateMonitorDelayedInternetLossCleanup
 *     CrmStateMonitorDisconnectedStandbyCleanup
 *     CrmStateMonitorFanNoiseHysteresisCleanup
 *     CrmStateMonitorGPUUsageCleanup
 *     CrmStateMonitorPostResumeCleanup
 *     CrmStateMonitorPostResumeSetAndReset
 *     CrmStateMonitorPostShellReadyCleanup
 *     CrmStateMonitorPostShellReadySetAndReset
 *     CrmStateMonitorPowerConstrainedCleanup
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockReleaseExclusive
 *     CrmStateMonitorCleanup
 */

void __fastcall CrmStateMonitorListenerRemove(_RTL_SRWLOCK *P, __int64 a2, int a3)
{
  __int64 Ptr_low; // r13
  _RTL_SRWLOCK *v4; // rsi
  _RTL_SRWLOCK *v5; // rdi
  int v8; // r15d
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _RTL_SRWLOCK *v12; // r14
  BOOL v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  bool v16; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+34h] [rbp-45h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-39h] BYREF
  UUID *v19; // [rsp+60h] [rbp-19h]
  int v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+6Ch] [rbp-Dh]
  int *v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]
  bool *v25; // [rsp+80h] [rbp+7h]
  int v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+8Ch] [rbp+13h]

  Ptr_low = SLODWORD(P->Ptr);
  v4 = P + 1;
  v5 = P;
  v8 = 1;
  RtlAcquireSRWLockExclusive(P + 1);
  v9 = (_QWORD *)(a2 + 8);
  LODWORD(v4[1].Ptr) = GetCurrentThreadId();
  v10 = *v9;
  if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9) )
  {
    __fastfail(3u);
  }
  *v11 = v10;
  v12 = v5 + 3;
  *(_QWORD *)(v10 + 8) = v11;
  v9[1] = v9;
  *v9 = v9;
  v13 = v12->Ptr == v12;
  if ( v12->Ptr == v12 )
  {
    if ( !a3 )
    {
      CempLockReleaseExclusive((__int64)v4);
      v8 = 0;
      RtlAcquireSRWLockExclusive(&CrmGlobals);
      dword_1800DC048 = GetCurrentThreadId();
      if ( *((_RTL_SRWLOCK **)&CrmGlobals + Ptr_low + 2) != v5 )
      {
        CempLockReleaseExclusive((__int64)&CrmGlobals);
        v5 = 0LL;
        goto LABEL_15;
      }
      RtlAcquireSRWLockExclusive(v4);
      LODWORD(v4[1].Ptr) = GetCurrentThreadId();
      v13 = v12->Ptr == v12;
    }
    if ( v13 )
    {
      v14 = SLODWORD(v5->Ptr);
      if ( *((_RTL_SRWLOCK **)&CrmGlobals + v14 + 2) == v5 )
      {
        *((_QWORD *)&CrmGlobals + v14 + 2) = 0LL;
      }
    }
    CempLockReleaseExclusive((__int64)v4);
    v8 = 0;
    if ( !a3 )
    {
      CempLockReleaseExclusive((__int64)&CrmGlobals);
    }
    if ( v13 )
    {
      CrmStateMonitorCleanup((__int64)v5);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
  }
LABEL_15:
  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 8LL) )
  {
    v21 = 0;
    v24 = 0;
    v19 = &Uuid;
    v20 = 16;
    v16 = v13;
    v22 = &v17;
    v27 = 0;
    v25 = &v16;
    v17 = Ptr_low;
    v23 = 4;
    v26 = 1;
    tlgWriteTransfer_EventWriteTransfer(v15, (unsigned __int8 *)dword_1800BF254, 0LL, 0LL, 5u, &v18);
  }
  if ( v8 )
  {
    CempLockReleaseExclusive((__int64)&v5[1]);
  }
}
