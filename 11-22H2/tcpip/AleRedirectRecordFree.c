/*
 * XREFs of AleRedirectRecordFree @ 0x1C0164A70
 * Callers:
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectRecord @ 0x1C0165914 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AleRedirectRecordFree(void **a1)
{
  __int64 *v1; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v1 = (__int64 *)*a1;
  v3 = (void *)*((_QWORD *)*a1 + 60);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = v1[8];
  v5 = v1 + 7;
  if ( v4 )
  {
    *v5 = 0LL;
    WfpAleDecrementWaitRef(v4 + 72);
  }
  if ( *v5 )
    WfpPoolFree((void **)v1 + 7);
  v6 = v1[64];
  if ( v6 )
  {
    KfdAleReleaseFlowHandleForFlow(v6);
    v1[64] = 0LL;
  }
  v1[63] = 0LL;
  v7 = v1[66];
  if ( v7 )
  {
    KfdAleReleaseFlowHandleForFlow(v7);
    v1[66] = 0LL;
  }
  v1[65] = 0LL;
  v8 = v1[6];
  if ( v8 )
    AleRedirectRecordDereference(v8);
  return WfpPoolFree(a1);
}
