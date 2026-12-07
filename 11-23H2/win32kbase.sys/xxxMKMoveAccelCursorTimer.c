/*
 * XREFs of ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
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

void __fastcall xxxMKMoveAccelCursorTimer(__int64 a1)
{
  char v1; // al
  int v2; // ebx
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  __int64 *v9; // rbx

  if ( (dword_1C0286614 & 0x40) == 0 )
  {
    goto LABEL_6;
  }
  v1 = gLockBits | gLatchBits | gPhysModifierState;
  if ( (v1 & 3) == 0 )
  {
    if ( (v1 & 0xC) != 0 )
    {
      v2 = 4 * (unsigned __int8)byte_1C0286552;
      goto LABEL_10;
    }
LABEL_6:
    if ( giMouseMoveTable >= (unsigned int)(unsigned __int8)gMouseCursor[0] )
    {
      v2 = (unsigned __int8)byte_1C0286552;
      giMouseMoveTable = 1;
      gtmridMKMoveCursor = ApiSetEditionSetAccessibilityTimer(
                             gtmridMKMoveCursor,
                             0x32u,
                             (__int64)xxxMKMoveConstCursorTimer,
                             0);
    }
    else
    {
      v2 = byte_1C02864D1[giMouseMoveTable];
      a1 = (unsigned int)++giMouseMoveTable;
    }
    if ( !v2 )
    {
      return;
    }
    goto LABEL_10;
  }
  v2 = 1;
LABEL_10:
  UserSessionSwitchLeaveCrit(a1);
  MouseMove((unsigned int)(gMKDeltaX * v2), gMKDeltaY * v2);
  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v9 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v8 = *v9;
          v9[2] = 0LL;
          if ( !*(_DWORD *)(v8 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v9);
        }
      }
    }
  }
}
