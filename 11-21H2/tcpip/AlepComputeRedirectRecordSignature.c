/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x1C0156B3C
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1C00CF0E0 (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1C0156CEC (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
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
