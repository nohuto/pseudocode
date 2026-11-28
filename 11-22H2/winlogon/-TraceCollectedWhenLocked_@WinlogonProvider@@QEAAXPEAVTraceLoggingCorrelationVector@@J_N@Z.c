/*
 * XREFs of ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x1400997C8
 * Callers:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x140098920 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140098C7C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x140098A18 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x140098B70 (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 */

void __fastcall WinlogonProvider::TraceCollectedWhenLocked_(
        WinlogonProvider *this,
        struct TraceLoggingCorrelationVector *a2,
        int a3,
        char a4)
{
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // r9
  char v11; // [rsp+40h] [rbp-D8h] BYREF
  int v12; // [rsp+44h] [rbp-D4h] BYREF
  __int64 v13; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-C8h] BYREF
  GUID v15; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v16[144]; // [rsp+70h] [rbp-A8h] BYREF

  WLGetTSActivityId(&v15);
  v8 = wil::details::static_lazy<WinlogonProvider>::get(
         v7,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u )
  {
    if ( tlgKeywordOn(v8[1], 0x800000000000LL) )
    {
      v11 = a4;
      v12 = a3;
      v13 = (__int64)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v16, a2);
      v14 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v9,
        byte_1400C57D7,
        &v15,
        v10,
        (__int64)&v14,
        (const unsigned __int16 **)&v13,
        (__int64)&v12,
        (__int64)&v11);
    }
  }
}
