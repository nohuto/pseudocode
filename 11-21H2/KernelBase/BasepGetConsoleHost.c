/*
 * XREFs of BasepGetConsoleHost @ 0x18014A524
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 BasepGetConsoleHost()
{
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u, 0LL) < 0 )
    return -1LL;
  if ( (ProcessInformation & 1) != 0 )
    return ProcessInformation & 0xFFFFFFFFFFFFFFFEuLL;
  return 0LL;
}
