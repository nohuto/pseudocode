/*
 * XREFs of Fl68Start @ 0x1C00BF450
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00BF588 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00BF768 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C0213930 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C020AC78, &stru_1C020AC78, &qword_1C020ACC0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C020AA78, &stru_1C020AA78, &qword_1C020AAC0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C020ACC0);
        NmrWaitForProviderDeregisterComplete(qword_1C020ACC0);
        FlpDereferenceDriver();
        qword_1C020ACC0 = 0LL;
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
