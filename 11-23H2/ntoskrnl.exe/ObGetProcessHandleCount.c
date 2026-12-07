/*
 * XREFs of ObGetProcessHandleCount
 * Callers:
 *     EtwpProcessPerfCtrsRundown
 *     EtwpPsProvTraceProcess
 *     EtwTraceAppStateChange
 *     ExpCopyProcessInfo
 *     NtQueryInformationProcess
 * Callees:
 *     ExHandleTableQuery
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObGetProcessHandleCount(_EX_RUNDOWN_REF *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned int *v5; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  v5 = (unsigned int *)ObReferenceProcessHandleTable(a1);
  if ( v5 )
  {
    ExHandleTableQuery(v5, &v7, a2);
    ExReleaseRundownProtection_0(a1 + 139);
    return v7;
  }
  else if ( a2 )
  {
    *a2 = 0;
  }
  return v2;
}
