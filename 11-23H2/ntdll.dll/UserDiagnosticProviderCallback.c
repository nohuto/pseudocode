/*
 * XREFs of UserDiagnosticProviderCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UserDiagnosticProviderCallback(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  if ( IsEnabled == 1 )
  {
    g_isErrorOriginProviderEnabled = 1;
  }
  else
  {
    g_isErrorOriginProviderEnabled = IsEnabled != 0 ? g_isErrorOriginProviderEnabled : 0;
  }
}
