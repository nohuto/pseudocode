/*
 * XREFs of TcpipPcwStartup @ 0x1C0272588
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 * Callees:
 *     TcpipPcwCleanup @ 0x1C0240A44 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  NTSTATUS v1; // eax
  char v2; // cl
  NTSTATUS v3; // ebx
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = (PVOID)ExAllocatePool2(64LL, 320LL * MaximumProcessorCount, 2003005524LL);
  if ( !TcpipGlobalCounters
    || (TcpipGlobalInterlockedCounters = (PVOID)ExAllocatePool2(64LL, 320LL, 2003005524LL)) == 0LL )
  {
    v3 = -1073741670;
LABEL_8:
    TcpipPcwCleanup();
    return (unsigned int)v3;
  }
  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  v6 = 0LL;
  Info.CallbackContext = 0LL;
  Info.Name = (PCUNICODE_STRING)L":<";
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationGlobal'::`2'::Descriptors;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
  Info.Version = 512;
  Info.CounterCount = 43;
  v1 = PcwRegister(&TcpipPcwGlobal, &Info);
  v2 = byte_1C0219A81;
  Info.Version = 512;
  if ( v1 >= 0 )
    v2 = 1;
  Info.Name = (PCUNICODE_STRING)L"NP";
  *(&Info.Version + 1) = 0;
  *(&Info.CounterCount + 1) = 0;
  v6 = 0LL;
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwInitRegistrationInformationPerCpu'::`2'::Descriptors;
  byte_1C0219A81 = v2;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
  Info.CounterCount = 1;
  v3 = PcwRegister(&TcpipPcwPerCpu, &Info);
  if ( v3 < 0 )
    goto LABEL_8;
  byte_1C0219A80 = 1;
  return (unsigned int)v3;
}
