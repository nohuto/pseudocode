/*
 * XREFs of Fl4lStart @ 0x1C00CB560
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00CBAC8 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C021B2C8);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C021B118, &stru_1C021B118, &qword_1C021B160);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
