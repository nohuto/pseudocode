/*
 * XREFs of PerfDecrementULongLongCounterValue @ 0x180165820
 * Callers:
 *     <none>
 * Callees:
 *     PerfpGetBufferPointer @ 0x180075694 (PerfpGetBufferPointer.c)
 *     PerfpRegisterEventProvider @ 0x180075A1C (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180165734 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfDecrementULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  ULONG BufferPointer; // ebx
  volatile signed __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, (__int64)Instance, CounterId);
    if ( !BufferPointer )
    {
      _InterlockedExchangeAdd64(v12, -(__int64)Value);
      return 0;
    }
  }
  else
  {
    BufferPointer = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (__int64)&PerfNullGuid, 0LL, 0, CounterId);
      return BufferPointer;
    }
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      (__int64)Instance + Instance->InstanceNameOffset,
      v8,
      BufferPointer,
      (__int64)Instance,
      (const wchar_t *)((char *)Instance + Instance->InstanceNameOffset),
      Instance->InstanceId,
      CounterId);
  return BufferPointer;
}
