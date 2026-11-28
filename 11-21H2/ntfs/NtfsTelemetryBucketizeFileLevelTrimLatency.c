/*
 * XREFs of NtfsTelemetryBucketizeFileLevelTrimLatency @ 0x1C0166E84
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTelemetryBucketizeFileLevelTrimLatency(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 *v4; // rcx

  result = 0LL;
  v4 = (unsigned __int64 *)&FileLevelTrimLatencyBuckets;
  while ( a2 >= *v4 )
  {
    result = (unsigned int)(result + 1);
    ++v4;
    if ( (unsigned int)result >= 0xE )
    {
      result = (unsigned int)result;
      if ( (unsigned int)result >= 0xF )
        return result;
      break;
    }
  }
  ++*(_QWORD *)(a3 + 8 * result);
  return result;
}
