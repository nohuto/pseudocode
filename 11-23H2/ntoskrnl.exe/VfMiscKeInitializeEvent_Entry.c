/*
 * XREFs of VfMiscKeInitializeEvent_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeEvent_Entry(__int64 a1)
{
  return ViMiscValidateSynchronizationObject(*(_QWORD *)(a1 + 16), 0x18uLL);
}
