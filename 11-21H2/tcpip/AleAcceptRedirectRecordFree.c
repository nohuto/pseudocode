/*
 * XREFs of AleAcceptRedirectRecordFree @ 0x1C015489C
 * Callers:
 *     AleAcceptRedirectRecordDereference @ 0x1C0154118 (AleAcceptRedirectRecordDereference.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1C0156B70 (AlepCreateAcceptRedirectRecord.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 */

unsigned __int64 __fastcall AleAcceptRedirectRecordFree(void **a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  unsigned __int64 result; // rax

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 52);
  if ( v3 )
    WfpAleDecrementWaitRef(v3 + 72);
  if ( !v1[53] )
    WfpAleDecrementWaitRef(32LL);
  result = WfpPoolFree(a1);
  *a1 = 0LL;
  return result;
}
