/*
 * XREFs of NtfsTelemetryRecordFileLevelTrimFailureStatus @ 0x1C0274F14
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTelemetryRecordFileLevelTrimFailureStatus(int a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD *i; // r9

  result = 0LL;
  for ( i = a2; a1 != *i; ++i )
  {
    if ( !*i )
    {
      a2[result] = a1;
      break;
    }
    result = (unsigned int)(result + 1);
    if ( (unsigned int)result >= 0xC )
      return result;
  }
  ++*(_QWORD *)(a3 + 8 * result);
  return result;
}
