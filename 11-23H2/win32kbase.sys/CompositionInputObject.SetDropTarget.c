/*
 * XREFs of ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 * Callers:
 *     NtCompositionSetDropTarget
 * Callees:
 *     ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 *     ?SetDropTarget@CInputSink@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CompositionInputObject::SetDropTarget(
        unsigned __int64 *Object,
        const struct COMPOSITION_INPUT_QUEUE *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rax
  __int64 *v13; // rbx
  CInputSink *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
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
          v13 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v12 = *v13;
          v13[2] = 0LL;
          if ( !*(_DWORD *)(v12 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v13);
        }
      }
    }
  }
  v9 = CompositionInputObject::LockForWrite(Object, &v14);
  if ( v9 >= 0 )
  {
    v9 = CInputSink::SetDropTarget(v14, a2);
    CInputSink::UnlockAndRelease(v14);
  }
  UserSessionSwitchLeaveCrit(v8);
  return (unsigned int)v9;
}
