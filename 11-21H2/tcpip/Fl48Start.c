/*
 * XREFs of Fl48Start @ 0x1C00BF4F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C00BF588 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C00BF768 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C0213928 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C020AF18, &stru_1C020AF18, &qword_1C020AF60);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C020AD18, &stru_1C020AD18, &qword_1C020AD60);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C020AF60);
        NmrWaitForProviderDeregisterComplete(qword_1C020AF60);
        FlpDereferenceDriver();
        qword_1C020AF60 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x10uLL;
        return 0;
      }
    }
  }
  return result;
}
