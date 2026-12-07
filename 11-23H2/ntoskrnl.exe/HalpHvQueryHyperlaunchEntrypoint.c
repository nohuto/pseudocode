/*
 * XREFs of HalpHvQueryHyperlaunchEntrypoint
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 (*HalpHvQueryHyperlaunchEntrypoint())()
{
  return HalpLMStubForVM;
}
