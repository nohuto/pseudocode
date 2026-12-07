/*
 * XREFs of TcpipPcwStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     TcpipPcwCleanup
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  NTSTATUS v1; // eax
  char v2; // cl
  NTSTATUS v3; // ebx
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-48h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = ExAllocatePool2(POOL_FLAG_NON_PAGED, 320LL * MaximumProcessorCount, 'wcpT');
  if ( !TcpipGlobalCounters
    || (TcpipGlobalInterlockedCounters = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x140uLL, 'wcpT')) == 0LL )
  {
    v3 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_8:
    TcpipPcwCleanup();
    return (unsigned int)v3;
  }
  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.CallbackContext = 0LL;
  Info.Name = (PCUNICODE_STRING)L":<";
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationGlobal'::`2'::Descriptors;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
  Info.Version = 512;
  Info.CounterCount = 43;
  v1 = PcwRegister(&TcpipPcwGlobal, &Info);
  v2 = byte_1C0223101;
  Info.Version = 512;
  if ( v1 >= 0 )
  {
    v2 = 1;
  }
  Info.Name = (PCUNICODE_STRING)L"NP";
  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  *(_QWORD *)&Info.Flags = 0LL;
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationPerCpu'::`2'::Descriptors;
  byte_1C0223101 = v2;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
  Info.CounterCount = 1;
  v3 = PcwRegister(&TcpipPcwPerCpu, &Info);
  if ( v3 < 0 )
  {
    goto LABEL_8;
  }
  byte_1C0223100 = 1;
  return (unsigned int)v3;
}
