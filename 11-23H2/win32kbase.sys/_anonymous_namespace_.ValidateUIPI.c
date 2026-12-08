/*
 * XREFs of _anonymous_namespace_::ValidateUIPI
 * Callers:
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 *     CheckIntegrityAccessToCapture
 * Callees:
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     CheckAccessEx
 *     EtwTraceUIPIInputError
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall anonymous_namespace_::ValidateUIPI(__int64 a1, _DWORD *a2)
{
  __int64 PtiFromInputDest; // rax
  __int64 v4; // rdi
  char v6; // si
  char v7; // bl
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h]

  v8 = a1;
  if ( !*a2 )
  {
    v9 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 202);
  }
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((__int64)a2, 2);
  v4 = PtiFromInputDest;
  if ( !PtiFromInputDest )
  {
    return 1;
  }
  v6 = CheckAccessEx((int *)&v8, (int *)(*(_QWORD *)(PtiFromInputDest + 432) + 896LL), 0);
  if ( !v6 )
  {
    v7 = 1;
    EtwTraceUIPIInputError(
      (PETHREAD *)gptiCurrent,
      (PETHREAD *)v4,
      *(_QWORD *)(v4 + 440),
      *(_QWORD *)(*(_QWORD *)(v4 + 440) + 432LL),
      1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        6u,
        0xAu,
        (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
    }
  }
  return v6;
}
