/*
 * XREFs of ??C?$SGDINPUTPROCESSORgpTouchProcessor@PEAVCTouchProcessor@@@@QEBAPEAVCTouchProcessor@@XZ
 * Callers:
 *     ?PrepareForMasterInputThreadTakingOver@@YAXPEAVLegacyInputDispatcher@@@Z
 *     MasterInputThreadPrepareForRitTakeover
 * Callees:
 *     <none>
 */

__int64 __fastcall SGDINPUTPROCESSORgpTouchProcessor<CTouchProcessor *>::operator->(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 3432);
}
