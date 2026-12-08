/*
 * XREFs of RtlpHpTagDestroyHeap
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlpHpTaggableHeap
 *     RtlpWalkHeapInternal
 */

void __fastcall RtlpHpTagDestroyHeap(__int64 a1)
{
  _RTL_HEAP_WALK_ENTRY v2; // [rsp+20h] [rbp-38h] BYREF

  if ( (RtlpHpHeapFeatures & 2) != 0 && RtlpHpTaggableHeap(a1) )
  {
    memset(&v2, 0, sizeof(v2));
    while ( (int)RtlpWalkHeapInternal(a1, &v2, 1) >= 0 )
    {
      if ( (v2.Flags & 0x11) == 0x11 )
      {
        if ( v2.Block.TagIndex )
        {
          _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_180185DF8 + 8LL * v2.Block.TagIndex - 8) + 32LL),
            -v2.DataSize);
        }
      }
    }
  }
}
