/*
 * XREFs of CrmRegistrationReadyQueueRemove
 * Callers:
 *     CrmActivityUpdate
 *     CrmGlobalsPeriodicNotifier
 *     CrmRegistrationReadyQueueRemoveAndNotify
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityTelemetryUpdate
 */

__int64 __fastcall CrmRegistrationReadyQueueRemove(__int64 a1, int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // [rsp+38h] [rbp-29h] BYREF
  __int64 v11; // [rsp+40h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+48h] [rbp-19h] BYREF
  UUID *v13; // [rsp+68h] [rbp+7h]
  int v14; // [rsp+70h] [rbp+Fh]
  int v15; // [rsp+74h] [rbp+13h]
  __int64 *v16; // [rsp+78h] [rbp+17h]
  int v17; // [rsp+80h] [rbp+1Fh]
  int v18; // [rsp+84h] [rbp+23h]
  __int64 *v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+94h] [rbp+33h]

  if ( !a2 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    dword_1800EBBB0 = GetCurrentThreadId();
  }
  v4 = 0;
  if ( *(_QWORD *)(a1 + 40) != -1LL )
  {
    RtlRbRemoveNode(&Tree, (PRTL_BALANCED_NODE)(a1 + 24));
    *(_QWORD *)(a1 + 40) = -1LL;
    v4 = 1;
    v5 = *(_QWORD *)(a1 + 48);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v5);
    *(_DWORD *)(v5 + 8) = GetCurrentThreadId();
    if ( *(_DWORD *)(a1 + 64) == 1301 )
    {
      CrmActivityTelemetryUpdate(a1, 2);
      *(_QWORD *)(a1 + 264) = -1LL;
      *(_QWORD *)(a1 + 288) = -1LL;
    }
    v6 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(v6 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6);
  }
  if ( !a2 )
  {
    dword_1800EBBB0 = 0;
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v4 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
    if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
    {
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v13 = &Uuid;
      v16 = &v10;
      v19 = &v11;
      v17 = 8;
      v20 = 8;
      v14 = 16;
      tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D2F9C, 0LL, 0LL, 5u, &v12, v8, v7);
    }
  }
  return v4;
}
