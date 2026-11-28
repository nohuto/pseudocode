/*
 * XREFs of PerfStopProvider @ 0x180074C20
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x180075A1C (PerfpRegisterEventProvider.c)
 *     PerfpCloseProvider @ 0x180075BE8 (PerfpCloseProvider.c)
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x18016556C (McTemplateU0qj_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  PerfpRegisterEventProvider();
  if ( ProviderHandle )
  {
    PerfpCloseProvider(ProviderHandle);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      McTemplateU0qj_EtwEventWriteTransfer(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
