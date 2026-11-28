/*
 * XREFs of QueryProcessAffinityUpdateMode @ 0x18017E690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
    sub_18002BF60(v3);
    return 0;
  }
  return result;
}
