/*
 * XREFs of sub_180181560 @ 0x180181560
 * Callers:
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

__int64 sub_180181560()
{
  unsigned int v0; // ebx
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  ProcessInformation = 0LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDebugPort, &ProcessInformation, 8u, 0LL) >= 0 )
    return ProcessInformation != 0;
  return v0;
}
