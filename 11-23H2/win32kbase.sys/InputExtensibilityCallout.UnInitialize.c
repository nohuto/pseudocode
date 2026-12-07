/*
 * XREFs of ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 * Callers:
 *     InitializeInputComponents
 *     UnInitializeInputComponents
 * Callees:
 *     ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InputExtensibilityCallout::UnInitialize(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx

  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 16048) )
  {
    v2 = SGDGetUserSessionState(v1);
    InputExtensibilityCallout::CloseCoreMsgPort(*(InputExtensibilityCallout **)(v2 + 16048));
    v5 = *(_QWORD *)(SGDGetUserSessionState(v3) + 16048);
    if ( v5 )
    {
      if ( *(_QWORD *)(v5 + 16) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
      }
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v5);
    }
    *(_QWORD *)(SGDGetUserSessionState(v4) + 16048) = 0LL;
  }
}
