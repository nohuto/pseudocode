/*
 * XREFs of NtfsAddCachedRunMult @ 0x1C014ECCC
 * Callers:
 *     NtfsReadAheadCachedBitmap @ 0x1C0154230 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0194F28 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C0206EC0 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C014F258 (NtfsAddCachedRun.c)
 */

__int64 __fastcall NtfsAddCachedRunMult(int a1, int a2, int a3, __int64 a4, unsigned int a5, char a6)
{
  unsigned __int16 i; // bx
  __int64 result; // rax

  for ( i = 0; i < a5; result = i )
  {
    NtfsAddCachedRun(a1, a2, a3 + *(_DWORD *)(a4 + 8LL * i), *(_DWORD *)(a4 + 8LL * i + 4), 2, a6 != 0 ? 4 : 0);
    ++i;
  }
  return result;
}
