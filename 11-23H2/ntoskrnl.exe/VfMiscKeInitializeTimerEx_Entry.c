/*
 * XREFs of VfMiscKeInitializeTimerEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     KeCheckForTimer
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeTimerEx_Entry(__int64 a1)
{
  BOOLEAN result; // al

  result = ViMiscValidateSynchronizationObject(*(_QWORD *)(a1 + 16), 0x40uLL);
  if ( (VfRuleClasses & 0x400000) == 0 )
  {
    return KeCheckForTimer(*(_QWORD *)(a1 + 16), 64LL);
  }
  return result;
}
