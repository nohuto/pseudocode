/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 * Callers:
 *     ??$NuiAudioTrace@AEAY0CAA@D@NUIAudioTracing@@SAXAEAY0CAA@D@Z
 *     ?IsEnabled@AudioSrvTelemetryProvider@@SA_NE_K@Z
 * Callees:
 *     _tlgKeywordOn
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, unsigned __int8 a2, __int64 a3)
{
  _DWORD *v3; // rcx
  char v4; // r9

  v3 = (_DWORD *)*((_QWORD *)this + 1);
  v4 = 0;
  if ( v3 && (unsigned int)a2 < *v3 )
  {
    return tlgKeywordOn((__int64)v3, a3);
  }
  return v4;
}
