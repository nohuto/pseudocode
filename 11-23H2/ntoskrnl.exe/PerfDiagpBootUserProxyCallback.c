/*
 * XREFs of PerfDiagpBootUserProxyCallback
 * Callers:
 *     <none>
 * Callees:
 *     PerfDiagpRequestState
 */

void __fastcall PerfDiagpBootUserProxyCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  int v4; // ecx

  if ( ControlCode )
  {
    if ( Level != 85 )
    {
      return;
    }
    v4 = 3;
  }
  else
  {
    v4 = 4;
  }
  PerfDiagpRequestState(v4);
}
