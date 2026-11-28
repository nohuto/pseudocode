/*
 * XREFs of FlRdmaStart @ 0x1C00BF620
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00BF768 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01AF308 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C020B1B8, &stru_1C020B1B8, &qword_1C020B200);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C020AFB8, &stru_1C020AFB8, &qword_1C020B000);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C020B200);
        NmrWaitForProviderDeregisterComplete(qword_1C020B200);
        FlpDereferenceDriver();
        qword_1C020B200 = 0LL;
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
