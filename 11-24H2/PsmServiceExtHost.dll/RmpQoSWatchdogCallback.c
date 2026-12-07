/*
 * XREFs of ?RmpQoSWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpQoSCheckHostsSetTimer@@YAXPEAU_RM_QOS_CONTEXT@@_K@Z
 *     __security_check_cookie
 */

void __fastcall RmpQoSWatchdogCallback(
        PTP_CALLBACK_INSTANCE Instance,
        struct _RM_QOS_CONTEXT *Context,
        PTP_TIMER Timer)
{
  DWORD v3; // ebx
  DWORD v5; // ebx
  _QWORD *Value; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rax
  __int64 v10; // rcx
  DWORD v12; // ebx
  LARGE_INTEGER InterruptTime; // [rsp+20h] [rbp-B8h] BYREF
  _OWORD TlsValue[8]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-28h]

  v3 = HampLockTrackerId;
  memset(TlsValue, 0, sizeof(TlsValue));
  InterruptTime.QuadPart = 0LL;
  v15 = 0LL;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v3, TlsValue);
    v5 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( *(_QWORD *)TlsGetValue(v5) )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 1uLL;
      ++Value[1];
    }
  }
  RtlAcquireSRWLockExclusive(&RmpGlobalLock);
  dword_1800EB3C8 = GetCurrentThreadId();
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  RmpQoSCheckHostsSetTimer(Context, InterruptTime.QuadPart, v7, v8);
  dword_1800EB3C8 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v9 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v10 = *v9;
    if ( (*v9 & 1) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v9[1]-- == 1 )
    {
      *v9 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
  v12 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v12, 0LL);
  }
}
