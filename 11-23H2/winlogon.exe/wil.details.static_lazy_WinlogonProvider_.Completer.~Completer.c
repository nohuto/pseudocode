/*
 * XREFs of ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VWinlogonNotifyProvider@@@details@wil@@QEAAPEAVWinlogonNotifyProvider@@P6AXXZ@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 */

BOOL __fastcall wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(
        EVENT_DESCRIPTOR *a1,
        __int64 a2,
        void (*a3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))
{
  if ( !LODWORD(a1->Keyword) )
  {
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)(*(_QWORD *)&a1->Id + 8LL),
      *(const struct _tlgProvider_t *const *)(*(_QWORD *)&a1->Id + 32LL),
      a3);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)&a1->Id, a1->Keyword, (LPVOID)(*(_QWORD *)&a1->Id + 8LL));
}
