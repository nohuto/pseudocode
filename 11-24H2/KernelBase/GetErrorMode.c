/*
 * XREFs of GetErrorMode @ 0x18001CE10
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

UINT __stdcall GetErrorMode()
{
  int v0; // eax
  UINT result; // eax
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  ProcessInformation = 0;
  v0 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDefaultHardErrorMode,
         &ProcessInformation,
         4u,
         0LL);
  if ( v0 < 0 )
  {
    BaseSetLastNTError(v0);
    return 0;
  }
  else
  {
    result = ProcessInformation | 1;
    if ( (ProcessInformation & 1) != 0 )
      return ProcessInformation & 0xFFFFFFFE;
  }
  return result;
}
