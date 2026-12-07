/*
 * XREFs of ??1?$CAutoDestroy@VCManualResetEvent@@@@QEAA@XZ
 * Callers:
 *     ?Create@CManualResetEvent@@SAQEAV1@XZ
 * Callees:
 *     ?Destroy@CManualResetEvent@@SAXQEAV1@@Z
 */

void __fastcall CAutoDestroy<CManualResetEvent>::~CAutoDestroy<CManualResetEvent>(void ***a1)
{
  void **v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CManualResetEvent::Destroy(v1);
  }
}
