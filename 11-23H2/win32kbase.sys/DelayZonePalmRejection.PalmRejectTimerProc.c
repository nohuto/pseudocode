/*
 * XREFs of ?PalmRejectTimerProc@DelayZonePalmRejection@@QEAAXXZ
 * Callers:
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DelayZonePalmRejection::PalmRejectTimerProc(DelayZonePalmRejection *this)
{
  char v2; // dl
  __int64 v3; // r8
  DelayZoneTelemetry *v4; // rcx
  int v5; // edx
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0xAu,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids);
  }
  *((_BYTE *)this + 8) = 0;
  DelayZonePalmRejection::DispatchBufferedInputFrames(this);
  v4 = (DelayZoneTelemetry *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 1);
    v6 = 0LL;
    DelayZoneTelemetry::UpdateDelayZoneStateInfo(v4, v5, v3, 1, &v6);
  }
}
