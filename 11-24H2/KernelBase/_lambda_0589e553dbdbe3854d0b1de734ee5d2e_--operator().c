/*
 * XREFs of _lambda_0589e553dbdbe3854d0b1de734ee5d2e_::operator() @ 0x18013FE14
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___::NotifyFailure @ 0x1801403E0 (wil--details--ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___--NotifyFailure.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@53@Z @ 0x180001D44 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@U1@@-$_tlgWriteTe.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF308 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 */

char __fastcall lambda_0589e553dbdbe3854d0b1de734ee5d2e_::operator()(__int64 a1, __int64 a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 v8; // rcx
  const WCHAR *v10; // [rsp+50h] [rbp-28h] BYREF
  const WCHAR *v11; // [rsp+58h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+60h] [rbp-18h] BYREF
  int v13; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v4 = StateManagerTelemetry::Provider(a1);
  if ( *(_DWORD *)v4 > 5u && tlgKeywordOn((__int64)v4, 0x400000000000LL) )
  {
    v7 = *(__int64 **)a1;
    v14 = ***(_QWORD ***)(a1 + 8);
    v8 = *v7;
    v10 = *(const WCHAR **)(*v7 + 24);
    v11 = *(const WCHAR **)(v8 + 16);
    v13 = *(_DWORD *)(a2 + 8);
    v12[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v6,
      (__int64)&unk_18036A032,
      v5,
      v6,
      (__int64)v12,
      (__int64)&v13,
      &v11,
      &v10,
      (__int64)&v14);
  }
  return 0;
}
