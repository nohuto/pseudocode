/*
 * XREFs of InitializeTelemetryAssertsKMWorkerInternal
 * Callers:
 *     InitializeTelemetryAssertsKMByDriverObject
 * Callees:
 *     memmove
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  unsigned int v2; // ebx
  PVOID Pool2; // rax

  KeInitializeSpinLock(&g_AssertSpinLock);
  v2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a1 + 1LL, 'trsA');
  g_ModuleName = (__int64)Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_1C00F50C8 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C010B040, 0LL, 0LL);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_1C010B008, 0LL, 0LL);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C010B078, 0LL, 0LL);
    _InterlockedExchangeAdd(&g_AssertsOperational, 1u);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
