/*
 * XREFs of ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 * Callers:
 *     NtUserDestroyPalmRejectionDelayZone
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall DelayZonePalmRejection::RemoveDelayZoneFromList(DelayZonePalmRejection *this, int a2)
{
  __int64 *i; // rbx
  char v5; // bl
  char v7; // dl
  __int128 v8; // xmm6
  __int64 v9; // r8
  DelayZoneTelemetry *v10; // rcx
  int v11; // edx
  __int128 v12; // [rsp+40h] [rbp-68h] BYREF
  PERESOURCE *v13[10]; // [rsp+50h] [rbp-58h] BYREF
  struct CPalmRejectZoneInfo *v14; // [rsp+B0h] [rbp+8h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v13,
    (DelayZonePalmRejection *)((char *)this + 112),
    0LL);
  for ( i = (__int64 *)*((_QWORD *)this + 9); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)((char *)this + 72) )
    {
      goto LABEL_5;
    }
    if ( *((_DWORD *)i + 14) == a2 )
    {
      break;
    }
  }
  v14 = (struct CPalmRejectZoneInfo *)i;
  if ( !i || (struct _KTHREAD *)i[2] != KeGetCurrentThread() )
  {
LABEL_5:
    v5 = 0;
    goto LABEL_6;
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0x1Cu,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids);
  }
  v8 = *(_OWORD *)(i + 3);
  v5 = DelayZonePalmRejection::RemoveDelayZoneFromListInternal(this, &v14);
  if ( v5 )
  {
    v10 = (DelayZoneTelemetry *)*((_QWORD *)this + 16);
    if ( v10 )
    {
      v11 = *((_DWORD *)this + 1);
      v12 = v8;
      DelayZoneTelemetry::UpdateDelayZoneStateInfo(v10, v11, v9, 4, &v12);
    }
  }
LABEL_6:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v13);
  return v5;
}
