/*
 * XREFs of CrmActivityCleanup
 * Callers:
 *     CrmActivityDereference
 *     CrmRpcSrvActivityAllocate
 *     CrmRpcSrvActivityFree
 *     CrmRpcSrvActivityStart
 *     CrmRpcSrvActivityStop
 *     CrmSrvActivityAllocate
 *     CrmSrvActivityFree
 *     CrmSrvActivityStart
 *     CrmSrvActivityStop
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityTelemetryUpdate
 *     CrmLogActivityStop
 *     CrmStateMonitorListenerRemove
 */

void __fastcall CrmActivityCleanup(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rdx
  void *v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rcx
  void *v7; // r8
  void *v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // [rsp+30h] [rbp-88h] BYREF
  __int64 v14; // [rsp+38h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-78h] BYREF
  UUID *v16; // [rsp+60h] [rbp-58h]
  __int64 v17; // [rsp+68h] [rbp-50h]
  __int64 *v18; // [rsp+70h] [rbp-48h]
  __int64 v19; // [rsp+78h] [rbp-40h]
  __int64 *v20; // [rsp+80h] [rbp-38h]
  __int64 v21; // [rsp+88h] [rbp-30h]

  for ( i = 0; i < *(_DWORD *)(a1 + 108); ++i )
  {
    v3 = *(_QWORD *)(a1 + 112) + 56LL * i;
    CrmStateMonitorListenerRemove((_RTL_SRWLOCK *)*(&qword_1800EBA10 + *(unsigned int *)(v3 + 32)), v3);
  }
  v4 = *(void **)(a1 + 112);
  if ( v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  RtlAcquireSRWLockExclusive(&SRWLock);
  dword_1800EBBB0 = GetCurrentThreadId();
  if ( *(_QWORD *)(a1 + 40) == -1LL )
  {
    dword_1800EBBB0 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  else
  {
    RtlRbRemoveNode(&Tree, (PRTL_BALANCED_NODE)(a1 + 24));
    *(_QWORD *)(a1 + 40) = -1LL;
    v9 = *(_QWORD *)(a1 + 48);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v9);
    *(_DWORD *)(v9 + 8) = GetCurrentThreadId();
    if ( *(_DWORD *)(a1 + 64) == 1301 )
    {
      CrmActivityTelemetryUpdate(a1, 2);
      *(_QWORD *)(a1 + 264) = -1LL;
      *(_QWORD *)(a1 + 288) = -1LL;
    }
    v10 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(v10 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v10);
    dword_1800EBBB0 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
    v11 = *(_QWORD *)(a1 + 56);
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
    if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
    {
      v16 = &Uuid;
      v18 = &v13;
      v17 = 16LL;
      v20 = &v14;
      v19 = 8LL;
      v21 = 8LL;
      tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D2F9C, 0LL, 0LL, 5u, &v15, v12, v11);
    }
  }
  v5 = *(_QWORD *)(a1 + 48);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v5);
  *(_DWORD *)(v5 + 8) = GetCurrentThreadId();
  if ( *(_DWORD *)(a1 + 64) == 1301 )
  {
    if ( *(_QWORD *)(a1 + 248) != -1LL )
    {
      CrmActivityTelemetryUpdate(a1, 0);
    }
    if ( *(_QWORD *)(a1 + 256) != -1LL )
    {
      CrmActivityTelemetryUpdate(a1, 1);
    }
    if ( *(_QWORD *)(a1 + 264) != -1LL )
    {
      CrmActivityTelemetryUpdate(a1, 2);
    }
  }
  v6 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(v6 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6);
  if ( *(_DWORD *)(a1 + 152) || *(_DWORD *)(a1 + 156) )
  {
    NtDeleteWnfStateName((PCWNF_STATE_NAME)(a1 + 152));
  }
  if ( *(_DWORD *)(a1 + 144) || *(_DWORD *)(a1 + 148) )
  {
    NtDeleteWnfStateName((PCWNF_STATE_NAME)(a1 + 144));
  }
  v7 = *(void **)(a1 + 224);
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  v8 = *(void **)(a1 + 232);
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  CrmLogActivityStop(a1);
}
