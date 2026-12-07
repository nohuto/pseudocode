/*
 * XREFs of EtwpCpuStarvationProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeEtwInitializeCpuStarvationProvider
 */

void __fastcall EtwpCpuStarvationProvEnableCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 1 )
  {
    KeEtwInitializeCpuStarvationProvider();
  }
}
