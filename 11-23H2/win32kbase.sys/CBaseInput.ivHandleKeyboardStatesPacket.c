/*
 * XREFs of ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 *     ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CBaseInput::ivHandleKeyboardStatesPacket(__int64 a1, void **a2)
{
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  void **v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  CIVDeserializer::Deserialize((CIVDeserializer *)&v12, a2);
  CIVDeserializer::Deserialize((CIVDeserializer *)&v12, (void **)(v3 + 8));
  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v6, v5, v7) )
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
          LODWORD(v12) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
        }
        HMUnlockObject(*v9);
      }
    }
  }
  ApplyFullKeyboardStates(*a2, a2[1]);
  UserSessionSwitchLeaveCrit(v10);
  return 1LL;
}
