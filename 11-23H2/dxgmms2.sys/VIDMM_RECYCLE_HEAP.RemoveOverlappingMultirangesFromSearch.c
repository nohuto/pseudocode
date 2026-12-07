/*
 * XREFs of ?RemoveOverlappingMultirangesFromSearch@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAX11PEAEE@Z
 * Callees:
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP::RemoveOverlappingMultirangesFromSearch(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2)
{
  __int64 *i; // rbx
  struct VIDMM_RECYCLE_MULTIRANGE *v5; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v6; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v7; // rsi

  for ( i = (__int64 *)*((_QWORD *)a2 + 8); ; i = (__int64 *)VIDMM_RECYCLE_RANGE::GetNextRange((VIDMM_RECYCLE_RANGE *)i) )
  {
    WdLogSingleEntry1(4LL, (__int64)i);
    if ( *((_DWORD *)a2 + 54) )
    {
      v7 = (struct VIDMM_RECYCLE_MULTIRANGE *)i[17];
      if ( v7 )
      {
        WdLogSingleEntry1(4LL, i[17]);
        VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(this, v7, a2);
        i[17] = 0LL;
      }
    }
    if ( *((_DWORD *)a2 + 54) != 1 )
    {
      v5 = (struct VIDMM_RECYCLE_MULTIRANGE *)i[18];
      if ( v5 )
      {
        WdLogSingleEntry1(4LL, i[18]);
        VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(this, v5, a2);
        i[18] = 0LL;
      }
    }
    if ( *((_DWORD *)a2 + 54) != 2 )
    {
      v6 = (struct VIDMM_RECYCLE_MULTIRANGE *)i[19];
      if ( v6 )
      {
        WdLogSingleEntry1(4LL, i[19]);
        VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(this, v6, a2);
        i[19] = 0LL;
      }
    }
    if ( i == *((__int64 **)a2 + 9) )
    {
      break;
    }
  }
}
