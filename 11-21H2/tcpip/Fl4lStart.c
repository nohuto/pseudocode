/*
 * XREFs of Fl4lStart @ 0x1C00BF6B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00BF7D8 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C0211318);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0211168, &stru_1C0211168, &qword_1C02111B0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
