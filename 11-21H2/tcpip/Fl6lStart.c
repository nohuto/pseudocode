/*
 * XREFs of Fl6lStart @ 0x1C00BF710
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C00BF7D8 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C02115B8);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C0211408, &stru_1C0211408, &qword_1C0211450);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
