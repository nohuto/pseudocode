/*
 * XREFs of PerfQueryInstance @ 0x18015ABB0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpLookupInstance @ 0x180097540 (PerfpLookupInstance.c)
 *     PerfpDereferenceInstance @ 0x18009979C (PerfpDereferenceInstance.c)
 *     PerfpRegisterEventProvider @ 0x180099E00 (PerfpRegisterEventProvider.c)
 *     PerfpFindCounterSet @ 0x18009A098 (PerfpFindCounterSet.c)
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x18009B654 (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  __int64 v8; // rcx
  _RTL_SRWLOCK *CounterSet; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = (_RTL_SRWLOCK *)PerfpFindCounterSet((__int64)ProviderHandle, (__int128 *)CounterSetGuid);
    if ( CounterSet )
    {
      v11 = (__int64 *)PerfpLookupInstance(CounterSet, (__int64)Name, Id, 0);
      v12 = v11;
      if ( v11 )
      {
        PerfpDereferenceInstance(v11);
        return (PPERF_COUNTERSET_INSTANCE)(v12 + 7);
      }
    }
    v10 = 1168;
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    McTemplateU0qjzq_EtwEventWriteTransfer(v8, (__int64)&InstanceQueryFail, v10, (__int64)CounterSetGuid, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
