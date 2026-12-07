/*
 * XREFs of PsmCrmStart
 * Callers:
 *     <none>
 * Callees:
 *     CrmGlobalsInitialize
 *     CrmGlobalsStart
 */

int PsmCrmStart()
{
  int result; // eax

  CrmGlobalsInitialize();
  result = CrmGlobalsStart();
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
