/*
 * XREFs of ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 * Callers:
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 * Callees:
 *     ?ClearSession@DelayZoneTelemetry@@QEAAXXZ
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandleFlushDelayZonePalmRejectInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DelayZonePalmRejection::OnDeviceRemoval(DelayZonePalmRejection *this, void *a2)
{
  void *v2; // r8
  char v5; // dl
  void *v6; // r9
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // dl
  __int64 v9; // rax
  __int64 v10; // r8
  DelayZoneTelemetry *v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  DelayZoneTelemetry *v14; // rcx
  __int128 v15; // [rsp+50h] [rbp-18h] BYREF

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 && v2 == a2 )
  {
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
        0x15u,
        (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
        v2);
    }
    *((_DWORD *)this + 11) = 0;
    *((_QWORD *)this + 4) = 0LL;
    if ( !*((_DWORD *)this + 10) )
    {
      *((_QWORD *)this + 2) = 0LL;
      *((_DWORD *)this + 1) = 0;
    }
  }
  v6 = (void *)*((_QWORD *)this + 2);
  if ( v6 && v6 == a2 )
  {
    v7 = WPP_GLOBAL_Control;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0x16u,
        (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
        *((_QWORD *)this + 2));
    }
    *((_DWORD *)this + 10) = 0;
    *((_QWORD *)this + 2) = 0LL;
    if ( *((_DWORD *)this + 1) == 1 )
    {
      v9 = SGDGetUserSessionState(v7);
      CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v9 + 16840), 1, 0);
      v11 = (DelayZoneTelemetry *)*((_QWORD *)this + 16);
      *((_BYTE *)this + 8) = 0;
      if ( v11 )
      {
        v12 = *((_DWORD *)this + 1);
        v15 = 0LL;
        DelayZoneTelemetry::UpdateDelayZoneStateInfo(v11, v12, v10, 2, &v15);
      }
      v13 = SGDGetUserSessionState(v11);
      CHidInput::HandleFlushDelayZonePalmRejectInputTimer(*(CHidInput **)(v13 + 16840));
      *((_BYTE *)this + 9) = 1;
    }
    if ( *((_DWORD *)this + 1) == 2 && !*((_DWORD *)this + 11) )
    {
      *((_QWORD *)this + 4) = 0LL;
      *((_DWORD *)this + 1) = 0;
    }
  }
  v14 = (DelayZoneTelemetry *)*((_QWORD *)this + 16);
  if ( v14 )
  {
    DelayZoneTelemetry::ClearSession(v14);
  }
}
