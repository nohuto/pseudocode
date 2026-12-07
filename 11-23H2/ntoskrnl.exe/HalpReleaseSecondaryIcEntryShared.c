/*
 * XREFs of HalpReleaseSecondaryIcEntryShared
 * Callers:
 *     HalpDisableSecondaryInterrupt
 *     HalpEnableSecondaryInterrupt
 *     HalpHandleMaskUnmaskSecondaryInterrupt
 *     HalpInterruptRequestSecondaryInterrupt
 *     HalpQueryPrimaryInterruptInformation
 *     HalpUnregisterSecondaryIcInterface
 * Callees:
 *     HalpInsertSecondarySignalList
 *     KeSetEvent
 */

void __fastcall HalpReleaseSecondaryIcEntryShared(__int64 a1, char a2)
{
  signed __int32 v2; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 112));
  if ( a2 && v2 == 1 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 116), 0, 0) )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    }
    else
    {
      HalpInsertSecondarySignalList(a1);
    }
  }
}
