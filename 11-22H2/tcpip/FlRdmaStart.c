/*
 * XREFs of FlRdmaStart @ 0x1C00CAD30
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00CB128 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C01B9C28 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C0219AE8, &stru_1C0219AE8, &qword_1C0219B30);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C02198E8, &stru_1C02198E8, &qword_1C0219930);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C0219B30);
        NmrWaitForProviderDeregisterComplete(qword_1C0219B30);
        FlpDereferenceDriver();
        qword_1C0219B30 = 0LL;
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
