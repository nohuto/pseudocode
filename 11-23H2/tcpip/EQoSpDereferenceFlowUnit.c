/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C00B83F0
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B81E4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSCleanupQoSProfile @ 0x1C017B7E8 (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x1C017BA58 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C017AD28 (EQoSDeleteQoSFlow.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  __int64 v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_QWORD *)Entry + 4);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow(v2);
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
