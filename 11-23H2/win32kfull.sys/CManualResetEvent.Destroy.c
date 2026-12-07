/*
 * XREFs of ?Destroy@CManualResetEvent@@SAXQEAV1@@Z
 * Callers:
 *     ??1?$CAutoDestroy@VCManualResetEvent@@@@QEAA@XZ
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 *     ?Destroy@CWorkItemQueue@@SAXQEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CManualResetEvent::Destroy(void **pv)
{
  void *v2; // rcx

  v2 = *pv;
  if ( v2 )
  {
    EngFreeMem(v2);
  }
  EngFreeMem(pv);
}
