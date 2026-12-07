/*
 * XREFs of ??1Completer@?$static_lazy@VIamTraceLogging@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$PendingActivation@AEBQEAUHWND__@@@IamTraceLogging@@SAXAEBQEAUHWND__@@@Z
 *     ?IsEnabled@IamTraceLogging@@SA_NE_K@Z
 * Callees:
 *     ?Create@IamTraceLogging@@IEAAXXZ
 */

BOOL __fastcall wil::details::static_lazy<IamTraceLogging>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
  {
    IamTraceLogging::Create((IamTraceLogging *)(*(_QWORD *)a1 + 8LL));
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
