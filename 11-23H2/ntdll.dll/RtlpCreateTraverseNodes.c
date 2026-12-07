/*
 * XREFs of RtlpCreateTraverseNodes
 * Callers:
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpIsQualifiedLanguage
 * Callees:
 *     LdrpCalcAllocSize
 *     RtlAllocateHeap
 */

__int64 __fastcall RtlpCreateTraverseNodes(_QWORD *a1)
{
  unsigned int v1; // ebx
  SIZE_T v3; // rax
  ULONG v4; // r9d
  PVOID Heap; // rax

  v1 = 0;
  if ( a1 )
  {
    v3 = LdrpCalcAllocSize(0x2Au, 8uLL);
    if ( v3 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, v4, v3);
      if ( Heap )
      {
        *a1 = Heap;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741675;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
