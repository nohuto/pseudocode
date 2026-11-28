/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C00B7AC0
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B78B4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSCleanupQoSProfile @ 0x1C017AB28 (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x1C017AD98 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C017A068 (EQoSDeleteQoSFlow.c)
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
