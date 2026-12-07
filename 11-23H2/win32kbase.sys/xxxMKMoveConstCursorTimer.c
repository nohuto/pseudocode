/*
 * XREFs of ?xxxMKMoveConstCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MouseMove
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall xxxMKMoveConstCursorTimer(__int64 a1)
{
  char v1; // al
  int v2; // ebx
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rax
  __int64 *v10; // rbx

  if ( (dword_1C0286614 & 0x40) == 0 )
  {
    goto LABEL_6;
  }
  v1 = gLockBits | gLatchBits | gPhysModifierState;
  if ( (v1 & 3) == 0 )
  {
    if ( (v1 & 0xC) != 0 )
    {
      v2 = 4 * (unsigned __int8)byte_1C0286552[0];
      goto LABEL_7;
    }
LABEL_6:
    a1 = (unsigned __int8)byte_1C0286551;
    v3 = giMouseMoveTable % (unsigned int)(unsigned __int8)byte_1C0286551;
    v2 = (unsigned __int8)byte_1C0286552[v3];
    giMouseMoveTable = v3 + 1;
    if ( !v2 )
    {
      return;
    }
    goto LABEL_7;
  }
  v2 = 1;
LABEL_7:
  UserSessionSwitchLeaveCrit(a1);
  MouseMove((unsigned int)(gMKDeltaX * v2), gMKDeltaY * v2);
  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v9 = *v10;
          v10[2] = 0LL;
          if ( !*(_DWORD *)(v9 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v10);
        }
      }
    }
  }
}
