/*
 * XREFs of NtUserSetCursorPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     UserGetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

BOOL NtUserSetCursorPos(LONG X, LONG Y)
{
  char v4; // bl
  char v5; // dl
  unsigned __int8 v6; // al
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // esi
  char v12; // di
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 *v15; // [rsp+80h] [rbp+18h] BYREF

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0x14u,
      0x1Fu,
      (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
      X,
      Y);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v15, "SetCursorPos", 0LL);
  EnterCrit(0LL, 0LL);
  v6 = zzzSetCursorPos(X, Y);
  v11 = v6;
  if ( !v6 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        gFullLog,
        2u,
        0x14u,
        0x20u,
        (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
        v14);
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v15);
  return v11;
}
