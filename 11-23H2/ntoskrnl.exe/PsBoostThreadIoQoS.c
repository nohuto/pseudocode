/*
 * XREFs of PsBoostThreadIoQoS
 * Callers:
 *     CcUnpinFileDataEx
 *     ExDeleteResourceLite
 *     ExpSetResourceOwnerPointerEx
 *     ExReinitializeResourceLite
 *     KiAbThreadBoostIoPriority
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbThreadUnboostIoPriority
 * Callees:
 *     KeAbProcessEffectiveIoPriorityChange
 */

void __fastcall PsBoostThreadIoQoS(__int64 a1, int a2)
{
  if ( a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 1444));
  }
  else if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1444)) == 1 )
  {
    KeAbProcessEffectiveIoPriorityChange(a1, 0);
  }
}
