/*
 * XREFs of CarLoggingExit
 * Callers:
 *     CarCleanup
 * Callees:
 *     EtwUnregister
 *     ExFreePoolWithTag
 *     McGenEventUnregister_EtwUnregister
 */

NTSTATUS CarLoggingExit()
{
  NTSTATUS result; // eax
  REGHANDLE v1; // rcx

  result = CarLogInitialized;
  if ( CarLogInitialized )
  {
    v1 = RegHandle;
    RegHandle = 0LL;
    dword_140C09318 = 0;
    EtwUnregister(v1);
    if ( CarEtwEventBook )
    {
      ExFreePoolWithTag(CarEtwEventBook, 0);
      CarEtwEventBook = 0LL;
    }
    _InterlockedExchange(&CarLogInitialized, 0);
    return McGenEventUnregister_EtwUnregister();
  }
  return result;
}
