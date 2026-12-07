/*
 * XREFs of SetKeyboardInputRoutingPolicy
 * Callers:
 *     NtMITSetKeyboardInputRoutingPolicy
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetKeyboardInputRoutingPolicy(__int32 a1)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 KeyboardProcessor; // rbx

  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread)
    || (v2 = gpInputThread,
        v3 = gpInputThread + 1,
        KeEnterCriticalRegion(),
        ExAcquirePushLockSharedEx(v3, 0),
        LODWORD(v2) = *((_DWORD *)v2 + 6),
        ExReleasePushLockSharedEx(v3, 0),
        KeLeaveCriticalRegion(),
        (_DWORD)v2 != 2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2115);
  }
  KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v4);
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 495);
  }
  _InterlockedExchange((volatile __int32 *)(KeyboardProcessor + 16), a1);
  return 0LL;
}
