/*
 * XREFs of ??$ClearStackReferences@UtagPOPUPMENU@@@@YAXPEAUtagPOPUPMENU@@@Z
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     NullifyLookasideRef
 */

__int64 __fastcall ClearStackReferences<tagPOPUPMENU>(__int64 a1)
{
  return NullifyLookasideRef(*(_QWORD *)(a1 + 88));
}
