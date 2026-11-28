/*
 * XREFs of QueryProcessAffinityUpdateMode @ 0x18014AF90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryProcessAffinityUpdateMode(HANDLE hProcess, LPDWORD lpdwFlags)
{
  int v3; // eax
  BOOL result; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationProcess(hProcess, ProcessAffinityUpdateMode, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    result = 1;
    if ( lpdwFlags )
      *lpdwFlags = ProcessInformation & 1;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  return result;
}
