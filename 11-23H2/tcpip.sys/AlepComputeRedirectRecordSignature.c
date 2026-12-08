/*
 * XREFs of AlepComputeRedirectRecordSignature
 * Callers:
 *     AleHasRedirectRecordForFlow
 *     AlepCreateRedirectRecord
 * Callees:
 *     WfpUpdateHash
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(SOCKADDR *a1)
{
  unsigned int v1; // edx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 28;
  if ( a1->sa_family != 23 )
  {
    v1 = 16;
  }
  WfpUpdateHash((unsigned __int8 *)a1, v1, &v3);
  return v3;
}
