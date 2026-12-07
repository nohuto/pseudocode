/*
 * XREFs of Fl6lStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_1C021B568);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
