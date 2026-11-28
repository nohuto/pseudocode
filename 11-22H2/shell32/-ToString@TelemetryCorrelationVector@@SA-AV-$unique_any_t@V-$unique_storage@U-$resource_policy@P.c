/*
 * XREFs of ?ToString@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18027601C
 * Callers:
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1802760D0 (-ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180056D30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18008441C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char **__fastcall TelemetryCorrelationVector::ToString(char **a1, volatile signed __int64 *a2)
{
  char *v4; // rbx
  char *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    goto LABEL_5;
  v6 = (char *)CoTaskMemAlloc(0x81uLL);
  if ( !v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v6);
LABEL_5:
    *a1 = 0LL;
    return a1;
  }
  v4 = v6;
  TraceLoggingCorrelationVector::ToStringImpl(
    (TraceLoggingCorrelationVector *)a2,
    _InterlockedExchangeAdd64(a2 + 17, 0LL),
    v6);
  v6 = 0LL;
  *a1 = v4;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v6);
  return a1;
}
