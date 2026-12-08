/*
 * XREFs of RtlpWalkHeapInternal
 * Callers:
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpTagDestroyHeap
 *     RtlpQueryExtendedInformationHeap
 *     RtlWalkHeap
 * Callees:
 *     RtlpHpHeapWalk
 *     RtlpWalkHeap
 */

__int64 __fastcall RtlpWalkHeapInternal(__int64 a1, PRTL_HEAP_WALK_ENTRY a2, char a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 *DataAddress; // rcx

  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return RtlpWalkHeap(a1, (__int64)a2, a3);
  }
  v4 = 0LL;
  if ( (RtlpHpAppCompatFlags & 2) != 0 && a2->DataAddress && (a2->Flags & 1) != 0 )
  {
    a2->DataAddress = (char *)a2->DataAddress - *((_QWORD *)a2->DataAddress - 2);
  }
  result = RtlpHpHeapWalk(a1, (__int64)a2, a3);
  if ( (RtlpHpAppCompatFlags & 2) != 0 && (_DWORD)result != -2147483622 && (a2->Flags & 1) != 0 )
  {
    DataAddress = (__int64 *)a2->DataAddress;
    if ( a2->DataAddress )
    {
      v4 = *DataAddress;
      DataAddress = (__int64 *)((char *)DataAddress + *DataAddress);
    }
    a2->DataSize -= v4;
    a2->DataAddress = DataAddress;
  }
  return result;
}
