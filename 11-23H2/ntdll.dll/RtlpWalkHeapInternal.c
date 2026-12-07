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

__int64 __fastcall RtlpWalkHeapInternal(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 *v6; // rcx

  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return RtlpWalkHeap(a1, a2, a3);
  }
  v4 = 0LL;
  if ( (RtlpHpAppCompatFlags & 2) != 0 && *(_QWORD *)a2 && (*(_BYTE *)(a2 + 18) & 1) != 0 )
  {
    *(_QWORD *)a2 -= *(_QWORD *)(*(_QWORD *)a2 - 16LL);
  }
  result = RtlpHpHeapWalk(a1, a2, a3);
  if ( (RtlpHpAppCompatFlags & 2) != 0 && (_DWORD)result != -2147483622 && (*(_BYTE *)(a2 + 18) & 1) != 0 )
  {
    v6 = *(__int64 **)a2;
    if ( *(_QWORD *)a2 )
    {
      v4 = *v6;
      v6 = (__int64 *)((char *)v6 + *v6);
    }
    *(_QWORD *)(a2 + 8) -= v4;
    *(_QWORD *)a2 = v6;
  }
  return result;
}
