/*
 * XREFs of ?WaitAndDispatch@LegacyInputDispatcher@@QEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Dispatch@LegacyInputDispatcher@@QEBAJI@Z
 *     ?NeedsUpdateKeyboardLEDs@@YA_NXZ
 *     ?UpdateKeyboardLEDs@CKeyboardSensor@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall LegacyInputDispatcher::WaitAndDispatch(LegacyInputDispatcher *this)
{
  __int64 v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // eax
  void (*v8)(void); // rax
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax

  while ( 1 )
  {
    if ( *(_QWORD *)(SGDGetUserSessionState(this) + 12672) && (*(_DWORD *)(SGDGetUserSessionState(v2) + 12616) & 7) != 0 )
    {
      v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v10;
      if ( v10 )
      {
        *((_DWORD *)v10 + 389) = 1;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process )
          {
            if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
            {
              v12 = gptiCurrent;
              if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
              {
                while ( 1 )
                {
                  v15 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  if ( !gpSharedUserCritDeferredUnlockListHead )
                  {
                    break;
                  }
                  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                               + 2);
                  v18 = *v15;
                  v15[2] = 0LL;
                  if ( !*(_DWORD *)(v18 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                  }
                  HMUnlockObject(*v15);
                }
              }
            }
          }
        }
      }
      if ( NeedsUpdateKeyboardLEDs((__int64)v12) )
      {
        v17 = SGDGetUserSessionState(v16);
        CKeyboardSensor::UpdateKeyboardLEDs(*(CKeyboardSensor **)(v17 + 12672));
      }
      UserSessionSwitchLeaveCrit(v16);
    }
    v3 = KeWaitForMultipleObjects(
           *((_DWORD *)this + 13),
           *((PVOID **)this + 1),
           WaitAny,
           WrUserRequest,
           *((_BYTE *)this + 56),
           *((_BYTE *)this + 57),
           0LL,
           *((PKWAIT_BLOCK *)this + 3));
    v4 = (unsigned int)v3;
    if ( v3 < 0 )
    {
      return (unsigned int)v4;
    }
    v5 = *((_DWORD *)this + 13);
    if ( (unsigned int)v4 >= v5 )
    {
      goto LABEL_30;
    }
    v6 = *((_DWORD *)this + 10);
    if ( v6 >= v5 && v6 != 64 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3241);
    }
    v7 = *((_DWORD *)this + 10);
    if ( (unsigned int)v4 < v7 || v7 == 64 )
    {
LABEL_30:
      if ( (unsigned int)v4 >= *((_DWORD *)this + 10) )
      {
        return (unsigned int)v4;
      }
      v8 = *(void (**)(void))(*((_QWORD *)this + 4) + 16 * v4);
      if ( !v8 )
      {
        return (unsigned int)v4;
      }
      v8();
    }
    else
    {
      LegacyInputDispatcher::Dispatch(this, v4);
    }
  }
}
