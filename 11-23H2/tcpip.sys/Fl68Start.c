/*
 * XREFs of Fl68Start
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 *     FlpPCFCheckPersistentConfig
 */

int Fl68Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C021D830 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C021A5A8, &stru_1C021A5A8, &qword_1C021A5F0);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C021A3A8, &stru_1C021A3A8, &qword_1C021A3F0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C021A5F0);
        NmrWaitForProviderDeregisterComplete(qword_1C021A5F0);
        FlpDereferenceDriver();
        qword_1C021A5F0 = 0LL;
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
