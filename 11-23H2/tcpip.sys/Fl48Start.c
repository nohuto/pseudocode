/*
 * XREFs of Fl48Start
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 *     FlpPCFCheckPersistentConfig
 */

int Fl48Start()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C021D828 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C021A848, &stru_1C021A848, &qword_1C021A890);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C021A648, &stru_1C021A648, &qword_1C021A690);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C021A890);
        NmrWaitForProviderDeregisterComplete(qword_1C021A890);
        FlpDereferenceDriver();
        qword_1C021A890 = 0LL;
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
