/*
 * XREFs of EtwpUpdateDisallowList
 * Callers:
 *     EtwStartAutoLogger
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     EtwpUpdateDisallowedGuids
 */

__int64 __fastcall EtwpUpdateDisallowList(__int64 a1, unsigned int a2, unsigned __int16 a3, const void *a4)
{
  unsigned int *v6; // rax
  __int64 v7; // r9
  unsigned int *v8; // rdi
  unsigned int updated; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  v6 = EtwpAcquireLoggerContextByLoggerId(a1, a2, 0);
  v8 = v6;
  if ( v6 )
  {
    updated = EtwpUpdateDisallowedGuids((__int64)v6, a3, a4, v7, v11, v12, (__int64)v6);
    EtwpReleaseLoggerContext(v8, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return updated;
}
