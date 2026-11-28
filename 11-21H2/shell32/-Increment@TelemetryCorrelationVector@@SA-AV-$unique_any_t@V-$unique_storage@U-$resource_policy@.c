/*
 * XREFs of ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802132B4
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802C0E04 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802C2728 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1802C2728.c)
 *     RunFileDlg @ 0x1802C4E20 (RunFileDlg.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800A8B70 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800A8C30 (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A8D04 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char **__fastcall TelemetryCorrelationVector::Increment(char **a1, TraceLoggingCorrelationVector *a2)
{
  char *v4; // rbx
  unsigned __int64 v5; // rax
  char *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    goto LABEL_5;
  v7 = (char *)CoTaskMemAlloc(0x81uLL);
  v4 = v7;
  if ( !v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v7);
LABEL_5:
    *a1 = 0LL;
    return a1;
  }
  v5 = TraceLoggingCorrelationVector::IncrementImpl(a2);
  TraceLoggingCorrelationVector::ToStringImpl(a2, v5, v7);
  v7 = 0LL;
  *a1 = v4;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v7);
  return a1;
}
