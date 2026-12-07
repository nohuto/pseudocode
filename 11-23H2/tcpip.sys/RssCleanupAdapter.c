/*
 * XREFs of RssCleanupAdapter
 * Callers:
 *     RssDereferenceAdapter
 * Callees:
 *     RssFreeBitMap
 *     RssTraceAdapterActivityStop
 */

void __fastcall RssCleanupAdapter(_QWORD *P, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rcx
  void *v6; // rcx

  RssTraceAdapterActivityStop(*((unsigned int *)P + 26), a2, a3, a4);
  v5 = (void *)P[8];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'AssR');
  }
  if ( P[6] )
  {
    RssFreeBitMap((__int64)(P + 5));
  }
  v6 = (void *)P[3];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'AssR');
  }
  ExFreePoolWithTag(P, 'AssR');
}
