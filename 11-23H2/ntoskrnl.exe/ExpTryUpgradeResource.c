/*
 * XREFs of ExpTryUpgradeResource
 * Callers:
 *     ExpTryConvertSharedToExclusiveLite
 *     ExTryToConvertFastResourceSharedToExclusive
 * Callees:
 *     <none>
 */

char __fastcall ExpTryUpgradeResource(_ERESOURCE *a1)
{
  char result; // al

  if ( a1->ActiveEntries != 1 )
  {
    return 0;
  }
  result = 1;
  a1->Flag |= 0x80u;
  return result;
}
