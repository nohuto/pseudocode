/*
 * XREFs of PerfStopProvider @ 0x18009BC90
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x180099E00 (PerfpRegisterEventProvider.c)
 *     PerfpCloseProvider @ 0x18009BBC0 (PerfpCloseProvider.c)
 *     McTemplateU0qj_EtwEventWriteTransfer @ 0x18015AB3C (McTemplateU0qj_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfStopProvider(HANDLE ProviderHandle)
{
  __int64 v2; // rcx

  PerfpRegisterEventProvider();
  if ( ProviderHandle )
  {
    PerfpCloseProvider((__int64 *)ProviderHandle);
    return 0;
  }
  else
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      McTemplateU0qj_EtwEventWriteTransfer(v2, &ProviderUnregisterFail, 87LL, &PerfNullGuid);
    return 87;
  }
}
