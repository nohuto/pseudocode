/*
 * XREFs of ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 * Callers:
 *     ?CleanUpDelayZonePalmRejectionOnThreadExit@CTouchProcessor@@SAXQEAUtagTHREADINFO@@@Z
 *     ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 *     ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

char __fastcall DelayZonePalmRejection::RemoveDelayZoneFromListInternal(
        DelayZonePalmRejection *this,
        struct CPalmRejectZoneInfo **a2)
{
  void *v4; // rcx
  void *v5; // rcx
  char *v6; // rdx
  __int64 v7; // rcx
  char **v8; // rax
  int v9; // r9d
  char v10; // bl
  char v11; // dl
  PERESOURCE *v13[9]; // [rsp+50h] [rbp-48h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v13,
    (DelayZonePalmRejection *)((char *)this + 112),
    0LL);
  if ( a2 && *a2 )
  {
    v4 = (void *)*((_QWORD *)*a2 + 9);
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
    v5 = (void *)*((_QWORD *)*a2 + 10);
    if ( v5 )
    {
      ObfDereferenceObject(v5);
    }
    v6 = (char *)*a2;
    v7 = *(_QWORD *)*a2;
    if ( *(struct CPalmRejectZoneInfo **)(v7 + 8) != *a2 || (v8 = (char **)*((_QWORD *)v6 + 1), *v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = (char *)v7;
    *(_QWORD *)(v7 + 8) = v8;
    if ( v6 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
    }
    v9 = *((_DWORD *)this + 23) - 1;
    *((_DWORD *)this + 23) = v9;
    v10 = 1;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0x1Bu,
        (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
        v9);
    }
  }
  else
  {
    v10 = 0;
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v13);
  return v10;
}
