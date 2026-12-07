/*
 * XREFs of ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 * Callers:
 *     CleanupPowerRequestList
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

struct tagPOWERREQUEST *__fastcall UnqueuePowerRequest(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  v2 = SGDGetUserSessionState(a1);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v2 + 696));
  v4 = SGDGetUserSessionState(v3);
  if ( *(_QWORD *)(v4 + 680) != v4 + 680 )
  {
    v6 = SGDGetUserSessionState(v5) + 680;
    v1 = *(_QWORD **)(v6 + 8);
    if ( *v1 != v6 || (v5 = (__int64 *)v1[1], (_QWORD *)*v5 != v1) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v6 + 8) = v5;
    *v5 = v6;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v10 = -1;
      McTemplateK0pq_EtwWriteTransfer((__int64)v5, &RemovePowerRequestFromQueue, v7, v1, v10);
    }
  }
  v8 = SGDGetUserSessionState(v5);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v8 + 696));
  return (struct tagPOWERREQUEST *)v1;
}
