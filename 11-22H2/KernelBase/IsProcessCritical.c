/*
 * XREFs of IsProcessCritical @ 0x18017E4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl IsProcessCritical(HANDLE hProcess, PBOOL Critical)
{
  BOOL v2; // ebx
  int v4; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = NtQueryInformationProcess(hProcess, ProcessBreakOnTermination, &ProcessInformation, 4u, 0LL);
  if ( v4 >= 0 )
  {
    LOBYTE(v2) = ProcessInformation != 0;
    *Critical = v2;
    return 1;
  }
  else
  {
    sub_18002BF60(v4);
  }
  return v2;
}
