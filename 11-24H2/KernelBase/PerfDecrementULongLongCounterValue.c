/*
 * XREFs of PerfDecrementULongLongCounterValue @ 0x18009AE90
 * Callers:
 *     <none>
 * Callees:
 *     PerfpRegisterEventProvider @ 0x180099E00 (PerfpRegisterEventProvider.c)
 *     PerfpGetBufferPointer @ 0x18009AF70 (PerfpGetBufferPointer.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B718 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfDecrementULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  int v8; // edx
  int v9; // ecx
  ULONG BufferPointer; // ebx
  volatile signed __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, Instance, CounterId, 8LL);
    if ( !BufferPointer )
    {
      _InterlockedAdd64(v12, -(__int64)Value);
      return 0;
    }
  }
  else
  {
    BufferPointer = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (unsigned int)&PerfNullGuid, 0LL, 0, CounterId);
      return BufferPointer;
    }
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v8,
      BufferPointer,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return BufferPointer;
}
