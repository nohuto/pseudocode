/*
 * XREFs of ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 * Callers:
 *     ?PositionWindowAsync@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     NtUserCanCurrentThreadChangeForeground
 * Callees:
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall RunForegroundAccessCheck(__int64 a1, char a2)
{
  char v2; // di
  const char *v4; // r14
  char v6; // bl
  char v7; // dl
  const char *v8; // rax

  v2 = 1;
  v4 = "Success";
  v6 = 1;
  if ( (a2 & 1) == 0 )
  {
    goto LABEL_11;
  }
  v6 = anonymous_namespace_::CheckCanonicalForegroundAccess(0);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = "Success";
    if ( !v6 )
    {
      v8 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x44u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v8);
  }
  if ( v6 )
  {
LABEL_11:
    if ( (a2 & 2) != 0 )
    {
      v6 = a1 && anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v2 = 0;
      }
      if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        if ( !v6 )
        {
          v4 = "Failed";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v2,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          2u,
          0x45u,
          (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          v4);
      }
    }
  }
  return v6;
}
