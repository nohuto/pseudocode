/*
 * XREFs of _anonymous_namespace_::WindowSizingUpdate
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellWindowPosChangedCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall anonymous_namespace_::WindowSizingUpdate(const struct tagWND *a1)
{
  int *v2; // rax
  char v3; // dl

  LODWORD(v2) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 680LL) + 324LL);
  if ( ((unsigned __int8)v2 & 1) != 0 )
  {
    anonymous_namespace_::NotifyShellWindowPosChangedCommon(a1, 0, 1, 6);
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v2) = WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v3,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      10,
                      4u,
                      1u,
                      0xAu,
                      (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
                      a1);
    }
  }
  return (int)v2;
}
