/*
 * XREFs of ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x140082E84
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008226C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x140081F5C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x140082160 (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 */

void __fastcall WinlogonProvider::TraceCollectionOverLockStarted_(
        WinlogonProvider *this,
        struct TraceLoggingCorrelationVector *a2)
{
  __int64 *v3; // rax
  _DWORD *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v9[144]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = wil::details::static_lazy<WinlogonProvider>::get(
         (__int64)this,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    if ( tlgKeywordOn(v3[1], 0x800000000000LL) )
    {
      v7 = (__int64)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v9, a2);
      v8 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        (__int64)v4,
        byte_1400AEA3E,
        v5,
        v6,
        (__int64)&v8,
        (const unsigned __int16 **)&v7);
    }
  }
}
