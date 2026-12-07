/*
 * XREFs of ?PrepareForMasterInputThreadTakingOver@@YAXPEAVLegacyInputDispatcher@@@Z
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??C?$SGDINPUTPROCESSORgpTouchProcessor@PEAVCTouchProcessor@@@@QEBAPEAVCTouchProcessor@@XZ
 *     EndPointerDeviceContacts
 *     Feature_Backport_MitRitReliability__private_IsEnabledDeviceUsage
 */

void __fastcall __noreturn PrepareForMasterInputThreadTakingOver(struct LegacyInputDispatcher *a1)
{
  int v1; // edx
  HANDLE v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx

  EnterCrit(1LL, 0LL);
  SetThreadPriority(v2, v1);
  v5 = gptiManipulationThread;
  if ( gptiManipulationThread )
  {
    SetThreadBasePriority(*gptiManipulationThread, 16LL);
  }
  EndPointerDeviceContacts(v5, v3, v4);
}
