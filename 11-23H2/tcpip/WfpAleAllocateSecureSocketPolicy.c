/*
 * XREFs of WfpAleAllocateSecureSocketPolicy @ 0x1C00BBCF0
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054F28 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepSetSecurity @ 0x1C00BB90C (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall WfpAleAllocateSecureSocketPolicy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = WfpAllocateFromPerProcessorLookasideList((__int64)socketPolicyPPLookasideList, &v6);
  v3 = v2;
  if ( v2 )
  {
    WfpReportError(v2, "WfpAleAllocateSecureSocketPolicy");
  }
  else
  {
    v4 = v6;
    memset(v6, 0, 0x88uLL);
    *a1 = v4;
  }
  return v3;
}
