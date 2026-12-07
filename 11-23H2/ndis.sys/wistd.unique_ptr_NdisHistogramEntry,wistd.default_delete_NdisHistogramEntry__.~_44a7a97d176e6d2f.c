/*
 * XREFs of ??1?$unique_ptr@UNdisHistogramEntry@@U?$default_delete@UNdisHistogramEntry@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ndisAllocateHistogramEntry
 * Callees:
 *     ??_GNdisHistogramEntry@@QEAAPEAXI@Z
 */

_QWORD *__fastcall wistd::unique_ptr<NdisHistogramEntry,wistd::default_delete<NdisHistogramEntry>>::~unique_ptr<NdisHistogramEntry,wistd::default_delete<NdisHistogramEntry>>(
        _QWORD **a1)
{
  _QWORD *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return NdisHistogramEntry::`scalar deleting destructor'(result);
  }
  return result;
}
