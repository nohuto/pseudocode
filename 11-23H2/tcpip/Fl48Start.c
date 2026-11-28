/*
 * XREFs of Fl48Start @ 0x1C00CB6F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00CBA58 (FlpInitializeProviderState.c)
 *     FlpPCFCheckPersistentConfig @ 0x1C00CBBB4 (FlpPCFCheckPersistentConfig.c)
 *     FlpDereferenceDriver @ 0x1C01BAAD8 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C021D828 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C021A848, &stru_1C021A848, &qword_1C021A890);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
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
