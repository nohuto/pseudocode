/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x180046710
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180037930 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x180037978 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180046538 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800467A4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18004C568 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        __int64 a2,
        const char *a3,
        char *a4)
{
  unsigned __int16 *v5; // rdx
  __int64 v6; // r10
  char *v7; // r11
  _DWORD *v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v10[4096]; // [rsp+40h] [rbp-1018h] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_(this, 5u, (unsigned __int64)a3) )
  {
    wil::details::PrintLoggingMessage((wil::details *)v10, v5, v6, v7);
    v8 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v8 > 5u )
    {
      v9 = (__int64)v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v8,
        (int)&dword_1804C0FCC,
        (__int64)&v9);
    }
  }
}
