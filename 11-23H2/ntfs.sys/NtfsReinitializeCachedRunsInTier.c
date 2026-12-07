/*
 * XREFs of NtfsReinitializeCachedRunsInTier
 * Callers:
 *     NtfsAllocateBitmapRun
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsReinitializeCachedRuns
 */

__int64 __fastcall NtfsReinitializeCachedRunsInTier(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 result; // rax
  __int64 *v7; // rbx
  __int64 v8; // rdi

  result = NtfsReinitializeCachedRuns(a1, a2 + 88, a3);
  v7 = (__int64 *)(a2 + 176);
  v8 = 31LL;
  do
  {
    if ( *v7 )
    {
      result = NtfsReinitializeCachedRuns(a1, *v7, a3);
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  return result;
}
