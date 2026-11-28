/*
 * XREFs of MIDL_user_allocate @ 0x1C026F590
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  __int64 v1; // rcx
  void *result; // rax
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  WfpPoolAllocNonPaged(size, 0x63727049u, (__int64 *)&v3);
  result = v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v1, (int)"MIDL_user_allocate", -1073741801);
    return 0LL;
  }
  return result;
}
