/*
 * XREFs of PsAssignProcessToJobObject
 * Callers:
 *     NtAssignProcessToJobObject
 *     PsCreateMinimalProcess
 *     PspAssignProcessToJobList
 *     PspSetJobMemoryPartition
 * Callees:
 *     PspAssignProcessToJob
 *     PspGetJobAssignmentDisposition
 */

__int64 __fastcall PsAssignProcessToJobObject(_EJOB *Object, ULONG_PTR BugCheckParameter1, _EJOB *a3)
{
  unsigned int i; // ebx
  __int64 result; // rax
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  for ( i = 0; i <= 0xA; ++i )
  {
    if ( (int)PspGetJobAssignmentDisposition((__int64)Object, BugCheckParameter1, (__int64)a3, &v8) < 0 )
    {
      return 3221225506LL;
    }
    result = PspAssignProcessToJob(Object, BugCheckParameter1, a3, v8);
    if ( (_DWORD)result != -1073741267 )
    {
      return result;
    }
  }
  return 3221225473LL;
}
