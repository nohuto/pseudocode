/*
 * XREFs of sub_18017DE74 @ 0x18017DE74
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 sub_18017DE74()
{
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u, 0LL) < 0 )
    return -1LL;
  if ( (ProcessInformation & 1) != 0 )
    return ProcessInformation & 0xFFFFFFFFFFFFFFFEuLL;
  return 0LL;
}
