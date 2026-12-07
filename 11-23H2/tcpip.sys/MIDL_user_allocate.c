/*
 * XREFs of MIDL_user_allocate
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  __int64 v1; // rcx
  void *result; // rax
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  WfpPoolAllocNonPaged(size, 'crpI', &v3);
  result = v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v1, "MIDL_user_allocate", -1073741801);
    return 0LL;
  }
  return result;
}
