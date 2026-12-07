/*
 * XREFs of RtlpHpCheckAllocationSizeLimit
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpReAllocateHeap
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpCheckAllocationSizeLimit(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  __int64 v6; // r9

  v3 = 0;
  if ( !dword_180181238 && ((v4 = *(_QWORD *)(a3 + 16)) != 0 || (v4 = qword_180187F68) != 0) && a1 > v4 )
  {
    v6 = *(_QWORD *)(a3 + 24);
    if ( v6 )
    {
      RtlpLogHeapFailure(20, a2, 0LL, v6, a1, *(_QWORD *)(a3 + 16));
    }
  }
  else
  {
    return 1;
  }
  return v3;
}
