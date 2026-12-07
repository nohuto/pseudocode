/*
 * XREFs of ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CBaseInput::ivHandleKeyboardAsyncKeyStatePacket(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *v8; // rbx
  unsigned __int8 v9; // al
  __int64 v10; // rcx

  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v5, v4, v6) )
    {
      while ( 1 )
      {
        v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
        if ( !gpSharedUserCritDeferredUnlockListHead )
        {
          break;
        }
        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                     + 2);
        v7 = *v8;
        v8[2] = 0LL;
        if ( !*(_DWORD *)(v7 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*v8);
      }
    }
  }
  LOBYTE(v5) = *(_BYTE *)a2;
  ApplyKeyStateUpdate(v5, *(_DWORD *)(a2 + 4) != 0);
  v9 = CKeyboardProcessor::HandleLeftRightVKs(*(_BYTE *)a2);
  v10 = v9;
  if ( v9 != *(_WORD *)a2 )
  {
    LOBYTE(v10) = v9;
    ApplyKeyStateUpdate(v10, *(_DWORD *)(a2 + 4) != 0);
  }
  UserSessionSwitchLeaveCrit(v10);
  return 1LL;
}
