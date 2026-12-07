/*
 * XREFs of ?RemoveEdgeZonesForDevice@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callers:
 *     RemoveAllEdgePalmRejectionZonesForDevice
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall DelayZonePalmRejection::RemoveEdgeZonesForDevice(DelayZonePalmRejection *this, void *a2)
{
  struct CPalmRejectZoneInfo *v4; // rbx
  char v5; // dl
  struct CPalmRejectZoneInfo *v6; // rax
  PERESOURCE *v8[8]; // [rsp+50h] [rbp-48h] BYREF
  struct CPalmRejectZoneInfo *v9; // [rsp+A0h] [rbp+8h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v8,
    (DelayZonePalmRejection *)((char *)this + 112),
    0LL);
  v4 = (struct CPalmRejectZoneInfo *)*((_QWORD *)this + 9);
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0x1Du,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
      a2);
  }
  while ( v4 != (DelayZonePalmRejection *)((char *)this + 72) )
  {
    v6 = v4;
    v9 = v4;
    v4 = *(struct CPalmRejectZoneInfo **)v4;
    if ( *((void **)v6 + 12) == a2 )
    {
      DelayZonePalmRejection::RemoveDelayZoneFromListInternal(this, &v9);
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v8);
  return 1;
}
