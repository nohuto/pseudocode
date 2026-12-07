/*
 * XREFs of wcsnlen
 * Callers:
 *     _wcslwr_s
 *     _wcsupr_s
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpQueryTimeZoneKeyNameRoutine
 *     RtlpSetTimeZoneInformationWorker
 * Callees:
 *     <none>
 */

size_t __cdecl wcsnlen(const wchar_t *Source, size_t MaxCount)
{
  size_t result; // rax

  for ( result = 0LL; result < MaxCount; ++Source )
  {
    if ( !*Source )
    {
      break;
    }
    ++result;
  }
  return result;
}
