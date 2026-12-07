/*
 * XREFs of RtlpFlushHeapsCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFlushHeap
 *     RtlpHpHeapCompact
 */

__int64 __fastcall RtlpFlushHeapsCallback(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    return RtlpHpHeapCompact(a1, 0);
  }
  else
  {
    return RtlpFlushHeap(a1);
  }
}
