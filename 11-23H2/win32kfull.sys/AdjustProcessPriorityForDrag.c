/*
 * XREFs of ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdjustProcessPriorityForDrag(struct MOVESIZEDATA *a1)
{
  const struct tagWND *v1; // rdi
  int v2; // edx
  __int64 v4; // rbp
  char v5; // dl
  char v6; // dl

  v1 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v2 = *((_DWORD *)a1 + 50) & 0x10000000;
  v4 = *((_QWORD *)v1 + 2);
  if ( (*((_DWORD *)a1 + 50) & 0x80000) != 0 )
  {
    if ( v2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6036);
    }
    if ( ShouldAdjustModernAppFramePriority(v1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v5 = 0;
      }
      if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          86LL,
          4u,
          1u,
          0x56u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      ForegroundBoost::SetForegroundPriority(v4, 1LL);
      *((_DWORD *)a1 + 50) |= 0x10000000u;
    }
  }
  else if ( v2 && ShouldAdjustModernAppFramePriority(v1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        87LL,
        4u,
        1u,
        0x57u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    ForegroundBoost::SetForegroundPriority(v4, 0LL);
  }
}
