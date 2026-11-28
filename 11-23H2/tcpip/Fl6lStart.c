/*
 * XREFs of Fl6lStart @ 0x1C00CB500
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00CBAC8 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C021B568);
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
