/*
 * XREFs of _lambda_1554d24bb57cf6968c5e23a3bd0e663a_::operator() @ 0x18014B918
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___::NotifyFailure @ 0x18014BC10 (wil--details--ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___--NotifyFailure.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@53@Z @ 0x18014B7A8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@U1@@-$_tlgWriteTe.c)
 */

char __fastcall lambda_1554d24bb57cf6968c5e23a3bd0e663a_::operator()(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = wil::details::static_lazy<StateManagerTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u && tlgKeywordOn(v4[1], 0x400000000000LL) )
  {
    v13 = ***(_QWORD ***)(a1 + 8);
    v7 = **(_QWORD **)a1;
    v9 = *(_QWORD *)(v7 + 24);
    v10 = *(_QWORD *)(v7 + 16);
    LODWORD(v12) = *(_DWORD *)(a2 + 8);
    v11[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      (unsigned __int8 *)dword_18033D280,
      v5,
      v6,
      (__int64)v11,
      (__int64)&v12,
      (const WCHAR **)&v10,
      (const WCHAR **)&v9,
      (__int64)&v13);
  }
  return 0;
}
