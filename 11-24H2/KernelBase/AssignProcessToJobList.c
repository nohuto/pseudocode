/*
 * XREFs of AssignProcessToJobList @ 0x1801904EC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall AssignProcessToJobList(HANDLE ProcessHandle, __int64 a2, unsigned __int64 a3)
{
  NTSTATUS result; // eax
  unsigned __int64 i; // rbx

  result = 0;
  for ( i = 0LL; i < a3; ++i )
  {
    result = NtAssignProcessToJobObject(*(HANDLE *)(a2 + 8 * i), ProcessHandle);
    if ( result < 0 )
      break;
  }
  return result;
}
