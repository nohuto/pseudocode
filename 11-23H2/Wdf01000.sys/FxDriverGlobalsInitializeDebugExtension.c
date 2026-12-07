/*
 * XREFs of FxDriverGlobalsInitializeDebugExtension
 * Callers:
 *     FxRegistrySettingsInitialize
 * Callees:
 *     FxVerifierGetObjectDebugInfo
 *     FxVerifierQueryStateSeparationDetection
 *     FxVerifierQueryTrackPower
 */

void __fastcall FxDriverGlobalsInitializeDebugExtension(_FX_DRIVER_GLOBALS *FxDriverGlobals, void *Key)
{
  FxDriverGlobalsDebugExtension *Pool2; // rax
  FxDriverGlobalsDebugExtension *v5; // rbx
  FxStateSeparationDetectionOption *p_StateSeparationDetection; // r15
  FxTrackPowerOption *p_TrackPower; // r14

  Pool2 = (FxDriverGlobalsDebugExtension *)ExAllocatePool2(0x40uLL, 0x1C8uLL, FxDriverGlobals->Tag);
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2->AllocatedTagTrackersLock.m_Lock = 0LL;
    p_StateSeparationDetection = &Pool2->StateSeparationDetection;
    Pool2->AllocatedTagTrackersLock.m_DbgFlagIsInitialized = 1;
    Pool2->StateSeparationDetection = FxStateSeparationDetectionNone;
    p_TrackPower = &Pool2->TrackPower;
    Pool2->AllocatedTagTrackersListHead.Blink = &Pool2->AllocatedTagTrackersListHead;
    Pool2->AllocatedTagTrackersListHead.Flink = &Pool2->AllocatedTagTrackersListHead;
    Pool2->TrackPower = FxTrackPowerNone;
    FxDriverGlobals->DebugExtension = Pool2;
    if ( Key )
    {
      Pool2->ObjectDebugInfo = FxVerifierGetObjectDebugInfo(Key, FxDriverGlobals);
      FxVerifierQueryTrackPower(Key, p_TrackPower);
      FxVerifierQueryStateSeparationDetection(Key, p_StateSeparationDetection);
    }
    v5->AllocatedMdlsLock = 0LL;
  }
}
