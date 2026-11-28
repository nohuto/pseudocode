/*
 * XREFs of Fl68Start @ 0x1C00CAC90
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00CB128 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C00CB284 (FlpPCFCheckPersistentConfig.c)
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C021C830 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C02195A8, &stru_1C02195A8, &qword_1C02195F0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C02193A8, &stru_1C02193A8, &qword_1C02193F0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C02195F0);
        NmrWaitForProviderDeregisterComplete(qword_1C02195F0);
        FlpDereferenceDriver();
        qword_1C02195F0 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
    }
  }
  return result;
}
