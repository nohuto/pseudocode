/*
 * XREFs of FlRdmaStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C021AAE8, &stru_1C021AAE8, &qword_1C021AB30);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C021A8E8, &stru_1C021A8E8, &qword_1C021A930);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C021AB30);
        NmrWaitForProviderDeregisterComplete(qword_1C021AB30);
        FlpDereferenceDriver();
        qword_1C021AB30 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
    }
  }
  return result;
}
