/*
 * XREFs of PsmCrmCleanup
 * Callers:
 *     <none>
 * Callees:
 *     CrmGlobalsCleanup
 *     CrmGlobalsInitialize
 */

void PsmCrmCleanup()
{
  CrmGlobalsCleanup();
  CrmGlobalsInitialize();
}
