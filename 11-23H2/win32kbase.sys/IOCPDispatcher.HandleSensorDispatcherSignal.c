/*
 * XREFs of ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall IOCPDispatcher::HandleSensorDispatcherSignal(IOCPDispatcher *this, unsigned int a2)
{
  __int64 v3; // rbx
  char *v4; // rbx
  void *v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 *v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h]

  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 642) )
  {
    v10 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3684);
    v6 = *((unsigned int *)this + 642);
    v7 = v3;
LABEL_7:
    LODWORD(v8) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 356LL, v7, v6, 0LL, 0LL, 0LL, 0LL, v8);
    return;
  }
  v4 = (char *)this + 40 * a2;
  v5 = (void *)*((_QWORD *)v4 + 3);
  if ( !v5 )
  {
    v10 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3702);
    v6 = 0LL;
    v7 = (__int64)(v4 + 8);
    goto LABEL_7;
  }
  if ( IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, v5, *((void **)v4 + 1), 1, a2) == *((HANDLE *)v4 + 3) )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v9, "HandleSensorDispatcherSignal", 0LL);
    (*((void (__fastcall **)(_QWORD, _QWORD))v4 + 4))(*((_QWORD *)v4 + 2), *((_QWORD *)v4 + 5));
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v9);
  }
  else
  {
    IOCPDispatcher::SensorIOCPWCP::Cleanup((IOCPDispatcher::SensorIOCPWCP *)(v4 + 8));
  }
}
