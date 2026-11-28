/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x1C01663D4
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1C00DE890 (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(unsigned __int8 *a1)
{
  unsigned int v1; // edx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 28;
  if ( *(_WORD *)a1 != 23 )
    v1 = 16;
  WfpUpdateHash(a1, v1, &v3);
  return v3;
}
