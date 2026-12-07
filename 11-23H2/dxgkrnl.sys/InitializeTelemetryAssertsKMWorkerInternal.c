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
  _KEVENT *Pool2; // rax
  PVOID v3; // rax
  unsigned int v4; // ebx

  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'trsA');
  g_AssertFastMutex = Pool2;
  if ( Pool2
    && (Pool2->Header.WaitListHead.Flink = 0LL,
        LODWORD(Pool2->Header.WaitListHead.Blink) = 0,
        Pool2->Header.Lock = 1,
        KeInitializeEvent(Pool2 + 1, SynchronizationEvent, 0),
        v3 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a1 + 1LL, 'trsA'),
        (g_ModuleName = (__int64)v3) != 0) )
  {
    memmove(v3, a1[1], *(unsigned __int16 *)a1);
    qword_1C0140338 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C0166040, 0LL, 0LL);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_1C0166008, 0LL, 0LL);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C0166078, 0LL, 0LL);
    _InterlockedExchangeAdd(&g_AssertsOperational, 1u);
    return 0;
  }
  else
  {
    v4 = -1073741801;
    if ( g_AssertFastMutex )
    {
      ExFreePoolWithTag(g_AssertFastMutex, 'trsA');
      g_AssertFastMutex = 0LL;
    }
  }
  return v4;
}
