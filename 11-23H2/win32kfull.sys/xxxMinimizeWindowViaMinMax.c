/*
 * XREFs of ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall xxxMinimizeWindowViaMinMax(const struct tagWND *a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  bool v7; // si
  __int64 v8; // rcx
  struct tagWND *v9; // rdx
  char v10; // dl

  v7 = IsSemiMaximized(a1);
  xxxMinMaximize(v8, *(unsigned __int8 *)(v6 + 4));
  if ( (a3 & 0x20) != 0 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0xCu,
        0xEu,
        (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        a1,
        *(unsigned __int8 *)(a2 + 4));
    }
    LOBYTE(v9) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v9);
  }
  if ( v7 )
  {
    NotifyShell::ArrangementCompleted(a1, -1LL, 2);
  }
}
