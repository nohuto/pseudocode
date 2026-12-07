/*
 * XREFs of ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserHideCursorNoCapture
 *     NtUserSetCursor
 *     xxxDragObject
 *     xxxHelpLoop
 *     xxxSwitchWndProc
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     LockQCursor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzUpdateCursorImage
 */

struct tagCURSOR *__fastcall zzzSetCursor(struct tagCURSOR *a1)
{
  __int64 v2; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v4; // rbx
  struct tagCURSOR *v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  if ( (*(_DWORD *)(v2 + 1280) & 0x8000000) != 0 )
  {
    v2 = *(_QWORD *)(v2 + 1528);
  }
  v4 = *(_QWORD *)(v2 + 440);
  v5 = *(struct tagCURSOR **)(v4 + 384);
  if ( v5 != a1 )
  {
    v5 = (struct tagCURSOR *)LockQCursor(v4, a1);
    if ( gpqCursor )
    {
      if ( v4 != gpqCursor )
      {
        return v5;
      }
    }
    else
    {
      MEMORY[0] = v4;
    }
    v10[2] = 0LL;
    v10[0] = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = v10;
    v10[1] = v5;
    if ( v5 )
    {
      HMLockObject((__int64)v5);
    }
    zzzUpdateCursorImage();
    return (struct tagCURSOR *)ThreadUnlock1(v8, v7, v9);
  }
  return v5;
}
