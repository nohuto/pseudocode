/*
 * XREFs of ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?ButtonState@Mouse@InputTraceLogging@@SAXK@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?SessionInfo@Win32k@InputTraceLogging@@SAXXZ
 *     ?TraceCurrentConfig@InputConfig@@SAXXZ
 *     ?TraceCurrentState@CCursorClip@@SAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetMouseProcessor
 *     RIMSyncWalkRimObjList
 *     TraceRawMouseThrottlingThresholds
 */

void __fastcall InputCoreProviderCallback(const struct _GUID *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  volatile signed __int32 *v3[26]; // [rsp+20h] [rbp-E8h] BYREF

  InputTraceLogging::Perf::s_userCritLoggingEnabled = InputTraceLogging::Enabled(0x2000);
  if ( gProtocolType != -1 )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v3);
    InputTraceLogging::Win32k::SessionInfo();
    InputConfig::TraceCurrentConfig();
    CCursorClip::TraceCurrentState();
    if ( anonymous_namespace_::GetMouseProcessor(v1) )
    {
      InputTraceLogging::Mouse::ButtonState();
    }
    RIMSyncWalkRimObjList(
      1LL,
      0LL,
      (void (__fastcall *)(unsigned __int64 *, __int64))lambda_7c683ce7e834e820b1e487ff164319c2_::_lambda_invoker_cdecl_);
    TraceRawMouseThrottlingThresholds(v2);
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v3);
  }
}
