/*
 * XREFs of TppDestroyTimer
 * Callers:
 *     TppFreeWait
 *     TppTimerpFree
 * Callees:
 *     TpAdjustBindingCount
 *     TppCleanupGroupMemberDestroy
 */

void __fastcall TppDestroyTimer(_QWORD *a1)
{
  TpAdjustBindingCount(a1[18], 0xFFFFFFFF);
  TppCleanupGroupMemberDestroy(a1);
}
