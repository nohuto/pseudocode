/*
 * XREFs of CrmRpcSrvActivityStop
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmLogSrvActivityStopStop
 */

__int64 __fastcall CrmRpcSrvActivityStop(__int64 a1, _RTL_SRWLOCK *a2)
{
  int v2; // r13d
  __int64 v4; // r15
  int v6; // r14d
  int v7; // ebp
  __int64 v8; // rbx
  volatile signed __int64 *i; // rcx
  LARGE_INTEGER v10; // rdx
  LONGLONG v11; // rcx
  bool v12; // zf
  int v13; // eax
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+38h] [rbp-70h] BYREF
  UUID *v20; // [rsp+58h] [rbp-50h]
  int v21; // [rsp+60h] [rbp-48h]
  int v22; // [rsp+64h] [rbp-44h]

  v2 = 0;
  v4 = -1LL;
  v6 = 3;
  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 && (qword_1800E9300 & 1) == qword_1800E9300 )
  {
    v22 = 0;
    v20 = &Uuid;
    v21 = 16;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D32E8, 0LL, 0LL, 3u, &v19);
  }
  v7 = 1;
  RtlAcquireSRWLockShared(a2);
  v8 = 0LL;
  for ( i = (volatile signed __int64 *)a2[7].Ptr; i != (volatile signed __int64 *)&a2[7]; i = (volatile signed __int64 *)*i )
  {
    if ( *((_QWORD *)i + 7) == a1 )
    {
      v8 = (__int64)i;
      if ( _InterlockedIncrement64(i + 2) <= 1 )
      {
        __fastfail(0xEu);
      }
      break;
    }
  }
  if ( v8 )
  {
    RtlReleaseSRWLockShared(a2);
    v7 = 0;
    v2 = 1;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v8 + 80));
    InterruptTime.QuadPart = 0LL;
    *(_DWORD *)(v8 + 88) = GetCurrentThreadId();
    if ( *(_DWORD *)(v8 + 160) )
    {
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      v10 = InterruptTime;
      v11 = InterruptTime.QuadPart - *(_QWORD *)(v8 + 192);
      if ( *(_DWORD *)(v8 + 100) == *(_DWORD *)(v8 + 96) )
      {
        *(_QWORD *)(v8 + 200) += v11;
      }
      else
      {
        *(_QWORD *)(v8 + 208) += v11;
      }
      *(LARGE_INTEGER *)(v8 + 192) = v10;
    }
    v12 = (*(_DWORD *)(v8 + 160))-- == 1;
    v4 = *(_QWORD *)(v8 + 216);
    v6 = *(_DWORD *)(v8 + 184);
    if ( v12 )
    {
      *(_QWORD *)(v8 + 216) = -1LL;
      *(_DWORD *)(v8 + 184) = 3;
    }
    v13 = 0;
  }
  else
  {
    v13 = -1073741811;
  }
  CrmLogSrvActivityStopStop((__int64)a2, a1, v8, v6, v4, v13);
  if ( v2 )
  {
    *(_DWORD *)(v8 + 88) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 80));
  }
  if ( v7 )
  {
    RtlReleaseSRWLockShared(a2);
  }
  if ( v8 )
  {
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14 <= 1;
    v16 = v14 - 1;
    if ( v15 )
    {
      if ( v16 )
      {
        __fastfail(0xEu);
      }
      CrmActivityCleanup(v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v8);
    }
  }
  return 0LL;
}
