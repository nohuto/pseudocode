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
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h]
  __int128 v4; // [rsp+40h] [rbp-18h]

  if ( (RtlpHpHeapFeatures & 2) != 0 && RtlpHpTaggableHeap(a1) )
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    while ( (int)RtlpWalkHeapInternal(a1, (__int64)&v2, 1) >= 0 )
    {
      if ( (BYTE2(v3) & 0x11) == 0x11 )
      {
        if ( (_WORD)v4 )
        {
          _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_180185DF8 + 8LL * (unsigned __int16)v4 - 8) + 32LL),
            -*((_QWORD *)&v2 + 1));
        }
      }
    }
  }
}
