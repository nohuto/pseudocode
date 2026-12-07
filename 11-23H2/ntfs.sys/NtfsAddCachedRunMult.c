/*
 * XREFs of NtfsAddCachedRunMult
 * Callers:
 *     NtfsFindFreeBitmapRun
 *     NtfsReadAheadCachedBitmap
 *     NtfsScanBitmapRange
 * Callees:
 *     NtfsAddCachedRun
 */

__int64 __fastcall NtfsAddCachedRunMult(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  unsigned __int16 i; // bx
  __int64 result; // rax

  for ( i = 0; i < a5; result = i )
  {
    NtfsAddCachedRun(
      a1,
      a2,
      a3 + *(unsigned int *)(a4 + 8LL * i),
      *(unsigned int *)(a4 + 8LL * i + 4),
      2,
      a6 != 0 ? 4 : 0);
    ++i;
  }
  return result;
}
