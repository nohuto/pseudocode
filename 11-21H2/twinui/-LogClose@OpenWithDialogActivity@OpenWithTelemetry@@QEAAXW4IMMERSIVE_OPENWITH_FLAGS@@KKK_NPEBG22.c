/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x180267AE0
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18026DE9C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@55@Z @ 0x180258158 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U3@U3@@-$_t.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18026EF48 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  int v19; // [rsp+60h] [rbp-11h] BYREF
  int v20; // [rsp+64h] [rbp-Dh] BYREF
  int v21; // [rsp+68h] [rbp-9h] BYREF
  int v22; // [rsp+6Ch] [rbp-5h] BYREF
  __int64 v23; // [rsp+70h] [rbp-1h] BYREF
  __int64 v24; // [rsp+78h] [rbp+7h] BYREF
  __int64 v25; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+B0h] [rbp+3Fh] BYREF

  v13 = wil::details::static_lazy<OpenWithLogging>::get(
          a1,
          _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  v14 = *(_DWORD **)(v13 + 8);
  if ( *v14 > 5u )
  {
    LOBYTE(v13) = tlgKeywordOn((__int64)v14, 0x400000000000LL);
    if ( (_BYTE)v13 )
    {
      v17 = *(_QWORD *)(a1 + 48);
      v23 = a9;
      v24 = a8;
      v25 = a7;
      LOBYTE(v26) = a6;
      v19 = a5;
      v20 = a4;
      v21 = a3;
      v22 = a2;
      LOBYTE(v13) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                      v15,
                      (unsigned __int8 *)dword_1804AEEF9,
                      (const GUID *)(v17 + 8),
                      v16,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v26,
                      (const WCHAR **)&v25,
                      (const WCHAR **)&v24,
                      (const WCHAR **)&v23);
    }
  }
  return v13;
}
