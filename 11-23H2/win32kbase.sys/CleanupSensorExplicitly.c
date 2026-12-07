/*
 * XREFs of CleanupSensorExplicitly
 * Callers:
 *     DeactivateKSTInputProcessingHelper
 *     UninitializeInputSensorsOnSharedThread
 * Callees:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CleanupSensorExplicitly(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  CRIMBase *v3; // rbx

  v1 = 6LL * (int)a1;
  v2 = SGDGetUserSessionState(a1);
  if ( !*(_QWORD *)(v2 + 8 * v1 + 3304) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 975);
  }
  v3 = *(CRIMBase **)(v2 + 8 * v1 + 3304);
  if ( CBaseInput::ExecutingOnSensorHostingThread(v3) )
  {
    (*(void (__fastcall **)(CRIMBase *))(*(_QWORD *)v3 + 40LL))(v3);
    CRIMBase::CleanupHandles(v3);
    *((_QWORD *)v3 + 167) = 0LL;
  }
}
