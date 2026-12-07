/*
 * XREFs of RtlpFindEntry
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpInsertFreeBlock
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     RtlpHeapFindListLookupEntry
 */

__int64 *__fastcall RtlpFindEntry(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  int v3; // edi
  int v5; // r9d
  __int64 *result; // rax
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 312);
  v3 = a2;
  if ( a2 >= *(unsigned int *)(v2 + 8) )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)v2;
      if ( !*(_QWORD *)v2 )
      {
        break;
      }
      v2 = *(_QWORD *)v2;
      if ( a2 < *(unsigned int *)(v7 + 8) )
      {
        goto LABEL_2;
      }
    }
    v5 = *(_DWORD *)(v2 + 8) - 1;
  }
  else
  {
LABEL_2:
    v5 = a2;
  }
  while ( 1 )
  {
    result = RtlpHeapFindListLookupEntry(a1, v2, 1, v5, v3);
    if ( result )
    {
      break;
    }
    v2 = *(_QWORD *)v2;
    v5 = *(_DWORD *)(v2 + 24);
  }
  return result;
}
