/*
 * XREFs of ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

bool __fastcall xxxShowWindowViaMinMax(const struct tagWND *a1, __int64 a2, __int64 a3)
{
  char v3; // si
  bool v5; // di
  unsigned int v6; // ebp
  struct tagWND *v7; // rdx
  bool result; // al
  const struct tagWND *v9; // rcx
  char v10; // dl
  __int128 v11; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+60h] [rbp-48h]
  unsigned int v13; // [rsp+68h] [rbp-40h]
  char v14; // [rsp+6Ch] [rbp-3Ch]
  __int128 v15; // [rsp+70h] [rbp-38h] BYREF

  v3 = a3;
  v5 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 && IsSemiMaximized(a1);
  v6 = *(unsigned __int8 *)(a2 + 4);
  v12 = 0LL;
  v13 = -1;
  v11 = 0LL;
  v14 = 0;
  v15 = 0LL;
  xxxMinMaximizeEx((__int64)a1, v6, (unsigned __int8)a3, (__int64)&v11);
  if ( (v3 & 0x20) != 0 )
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
        0xFu,
        (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        a1,
        v6);
    }
    LOBYTE(v7) = 1;
    NotifyShell::TrackedWindowPosChanged(a1, v7);
  }
  if ( v14 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(a1, 2, &v15, v13);
  }
  result = IsSemiMaximized(a1);
  if ( v5 != result )
  {
    return NotifyShell::ArrangementCompleted(v9, v13, v5 + 1);
  }
  return result;
}
