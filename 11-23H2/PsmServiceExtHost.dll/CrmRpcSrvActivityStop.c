/*
 * XREFs of CrmRpcSrvActivityStop
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmLogSrvActivityStopStop
 *     CrmRegistrationFindActivity
 */

__int64 __fastcall CrmRpcSrvActivityStop(__int64 a1, _RTL_SRWLOCK *a2)
{
  int v2; // r13d
  __int64 v4; // r14
  int v6; // ebp
  int v7; // r15d
  __int64 *Activity; // rbx
  LARGE_INTEGER v9; // rdx
  LONGLONG v10; // rcx
  bool v11; // zf
  unsigned int v12; // eax
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v15; // rax
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+38h] [rbp-70h] BYREF
  UUID *v19; // [rsp+58h] [rbp-50h]
  int v20; // [rsp+60h] [rbp-48h]
  int v21; // [rsp+64h] [rbp-44h]

  v2 = 0;
  v4 = -1LL;
  v6 = 3;
  if ( (unsigned int)dword_1800DB250 > 5 && (qword_1800DB260 & 1) != 0 && (qword_1800DB268 & 1) == qword_1800DB268 )
  {
    v21 = 0;
    v19 = &Uuid;
    v20 = 16;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB250,
      (unsigned __int8 *)dword_1800BE8DC,
      0LL,
      0LL,
      3u,
      &v18);
  }
  v7 = 1;
  RtlAcquireSRWLockShared(a2);
  Activity = CrmRegistrationFindActivity((__int64)a2, a1);
  if ( Activity )
  {
    RtlReleaseSRWLockShared(a2);
    v7 = 0;
    v2 = 1;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Activity + 10);
    *((_DWORD *)Activity + 22) = GetCurrentThreadId();
    if ( *((_DWORD *)Activity + 40) )
    {
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      v9 = InterruptTime;
      v10 = InterruptTime.QuadPart - Activity[24];
      if ( *((_DWORD *)Activity + 25) == *((_DWORD *)Activity + 24) )
      {
        Activity[25] += v10;
      }
      else
      {
        Activity[26] += v10;
      }
      Activity[24] = v9.QuadPart;
    }
    v11 = (*((_DWORD *)Activity + 40))-- == 1;
    v4 = Activity[27];
    v6 = *((_DWORD *)Activity + 46);
    if ( v11 )
    {
      Activity[27] = -1LL;
      *((_DWORD *)Activity + 46) = 3;
    }
    v12 = 0;
  }
  else
  {
    v12 = -1073741811;
  }
  CrmLogSrvActivityStopStop((__int64)a2, a1, (__int64)Activity, v6, v4, v12);
  if ( v2 )
  {
    *((_DWORD *)Activity + 22) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Activity + 10);
  }
  if ( Activity )
  {
    v13 = _InterlockedExchangeAdd64(Activity + 2, 0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13 <= 1;
    v15 = v13 - 1;
    if ( v14 )
    {
      if ( v15 )
      {
        __fastfail(0xEu);
      }
      CrmActivityCleanup((const WNF_STATE_NAME *)Activity);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Activity);
    }
  }
  if ( v7 )
  {
    RtlReleaseSRWLockShared(a2);
  }
  return 0LL;
}
