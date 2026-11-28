/*
 * XREFs of PerfSetCounterRefValue @ 0x180072E30
 * Callers:
 *     <none>
 * Callees:
 *     PerfpGetBufferPointer @ 0x180072EB4 (PerfpGetBufferPointer.c)
 *     PerfpRegisterEventProvider @ 0x1800733AC (PerfpRegisterEventProvider.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180136FD0 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfSetCounterRefValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        PVOID Address)
{
  int v8; // edx
  int v9; // ecx
  ULONG BufferPointer; // ebx
  PVOID *v12; // [rsp+50h] [rbp+8h] BYREF

  PerfpRegisterEventProvider();
  if ( Provider && Instance && Address )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, Instance, CounterId, 0LL);
    if ( !BufferPointer )
    {
      *v12 = Address;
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
