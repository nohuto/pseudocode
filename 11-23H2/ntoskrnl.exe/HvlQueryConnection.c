/*
 * XREFs of HvlQueryConnection
 * Callers:
 *     EtwpSysModuleRunDown
 *     HvlPhase0Initialize
 *     RtlpLookupFunctionEntryForStackWalks
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryConnection(_QWORD *a1)
{
  if ( !HvlpHypercallCodeVa )
  {
    return 3221225473LL;
  }
  if ( a1 )
  {
    *a1 = HvlpHypercallCodeVa;
  }
  return 0LL;
}
