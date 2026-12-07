/*
 * XREFs of wcsnlen
 * Callers:
 *     _wcslwr_s
 *     Amd64AddProfileSource
 *     BiGetObjectReferenceFromEfiEntry
 *     EmonAddProfileSource
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwSetPerformanceTraceInformation
 *     NtSetInformationJobObject
 *     RtlpQueryTimeZoneKeyNameRoutine
 *     RtlpSetTimeZoneInformationWorker
 *     SiIsValidWindowsBootEntry
 * Callees:
 *     <none>
 */

size_t __cdecl wcsnlen(const wchar_t *Src, size_t MaxCount)
{
  size_t result; // rax

  for ( result = 0LL; result < MaxCount; ++Src )
  {
    if ( !*Src )
    {
      break;
    }
    ++result;
  }
  return result;
}
