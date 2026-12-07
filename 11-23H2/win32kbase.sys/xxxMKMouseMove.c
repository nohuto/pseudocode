/*
 * XREFs of ?xxxMKMouseMove@@YAHG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionSetAccessibilityTimer
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MouseMove
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall xxxMKMouseMove(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx
  int v4; // eax
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rax
  __int64 *v11; // rbx
  void (__fastcall *v12)(struct tagWND *, unsigned int, unsigned __int64, __int64); // r8

  if ( (gdwPUDFlags & 0x2000) == 0 || !gtmridMKMoveCursor )
  {
    v1 = (char)a1;
    LOWORD(a1) = BYTE1(a1);
    gMKDeltaX = v1;
    gMKDeltaY = (char)a1;
    UserSessionSwitchLeaveCrit(a1);
    v2 = (unsigned int)gMKDeltaX;
    v3 = gMKDeltaY;
    if ( (dword_1C0286614 & 0x40) != 0
      && (((unsigned __int8)gLockBits | (unsigned __int8)(gLatchBits | gPhysModifierState)) & 0xC) != 0 )
    {
      v4 = 4 * (unsigned __int8)byte_1C0286552;
      v2 = (unsigned int)(v4 * gMKDeltaX);
      v3 = v4 * gMKDeltaY;
    }
    MouseMove(v2, v3);
    v5 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7, v6, v8);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process
          && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v11 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v10 = *v11;
            v11[2] = 0LL;
            if ( !*(_DWORD *)(v10 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v11);
          }
        }
      }
    }
    if ( !dword_1C0286648 || (gdwPUDFlags & 0x2000) != 0 )
    {
      v12 = xxxMKMoveConstCursorTimer;
      if ( gMouseCursor[0] )
      {
        v12 = xxxMKMoveAccelCursorTimer;
      }
      giMouseMoveTable = 0;
      gtmridMKMoveCursor = ApiSetEditionSetAccessibilityTimer(gtmridMKMoveCursor, 0x32u, (__int64)v12, 0);
    }
  }
  return 0LL;
}
