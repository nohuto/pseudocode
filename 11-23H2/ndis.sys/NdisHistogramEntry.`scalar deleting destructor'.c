/*
 * XREFs of ??_GNdisHistogramEntry@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@UNdisHistogramEntry@@U?$default_delete@UNdisHistogramEntry@@@wistd@@@wistd@@QEAA@XZ
 *     ndisHistogramDeleteAllEntries
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NdisHistogramEntry::`scalar deleting destructor'(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[4];
  P[4] = 0LL;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'tsHK');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'ehDN');
  }
  return P;
}
