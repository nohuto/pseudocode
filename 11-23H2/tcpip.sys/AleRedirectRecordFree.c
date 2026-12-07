/*
 * XREFs of AleRedirectRecordFree
 * Callers:
 *     AlepCreateRedirectRecord
 *     AleRedirectRecordDereference
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpAleDecrementWaitRef
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AleRedirectRecordFree(void **a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = *a1;
  v3 = (void *)*((_QWORD *)*a1 + 60);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v4 = v1[8];
  v5 = v1 + 7;
  if ( v4 )
  {
    *v5 = 0LL;
    WfpAleDecrementWaitRef(v4 + 72);
  }
  if ( *v5 )
  {
    WfpPoolFree((void **)v1 + 7);
  }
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
  if ( v1[6] )
  {
    AleRedirectRecordDereference();
  }
  return WfpPoolFree(a1);
}
