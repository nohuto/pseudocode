/*
 * XREFs of RaidAdapterSystemPowerHintsEnabled
 * Callers:
 *     RaidCoalescingCallback
 *     RaidPowerSettingCallback
 * Callees:
 *     <none>
 */

char __fastcall RaidAdapterSystemPowerHintsEnabled(_QWORD *a1)
{
  char result; // al

  result = 0;
  if ( a1[613] && a1[615] || a1[749] )
  {
    return 1;
  }
  return result;
}
