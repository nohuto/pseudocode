/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  __int64 v10; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  int v18; // [rsp+A0h] [rbp-19h] BYREF
  int v19; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v29; // [rsp+120h] [rbp+67h] BYREF
  __int64 v30; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+130h] [rbp+77h] BYREF
  __int64 v32; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[6];
    v6 = *(unsigned int *)(v5 + 76);
    if ( (int)v6 < 0 && (_DWORD)v6 == *(_DWORD *)(v5 + 88) && (v7 = v5 + 80, v5 != -80) )
    {
      v14 = (_DWORD *)wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                        v6,
                        (void (__cdecl *)())_lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)[1];
      if ( *v14 > 2u && tlgKeywordOn((__int64)v14, 0x200000000000LL) )
      {
        v17 = a1[6];
        v21 = *(_QWORD *)(v7 + 120);
        v22 = *(_QWORD *)(v7 + 112);
        LODWORD(v30) = *(_DWORD *)(v7 + 104);
        v23 = *(_QWORD *)(v7 + 96);
        v24 = *(_QWORD *)(v7 + 88);
        LODWORD(v29) = *(_DWORD *)(v7 + 80);
        v25 = *(_QWORD *)(v7 + 72);
        LODWORD(v31) = *(_DWORD *)(v7 + 32);
        v26 = *(_QWORD *)(v7 + 24);
        LODWORD(v32) = *(_DWORD *)v7;
        v27 = *(_QWORD *)(v7 + 128);
        v18 = *(_DWORD *)(v7 + 64);
        v28 = *(_QWORD *)(v7 + 56);
        v19 = *(_DWORD *)(v7 + 8);
        v20 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v15,
          (unsigned __int8 *)dword_1804B5F01,
          (const GUID *)(v17 + 8),
          v16,
          (__int64)&v20,
          (__int64)&v19,
          (const char **)&v28,
          (__int64)&v18,
          (const char **)&v27,
          (__int64)&v32,
          (const WCHAR **)&v26,
          (__int64)&v31,
          (const char **)&v25,
          (__int64)&v29,
          (const char **)&v24,
          (const WCHAR **)&v23,
          (__int64)&v30,
          (const char **)&v22,
          (const WCHAR **)&v21);
      }
    }
    else
    {
      v8 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
             v6,
             (void (__cdecl *)())_lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
      v9 = (_DWORD *)v8[1];
      if ( *v9 > 2u && tlgKeywordOn(v8[1], 0x200000000000LL) )
      {
        v10 = a1[6];
        v31 = *(_QWORD *)(v10 + 56);
        v32 = *(_QWORD *)(v10 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v12 = a1[6];
        LODWORD(v30) = CurrentThreadId;
        LODWORD(v29) = a2;
        v20 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (__int64)v9,
          (unsigned __int8 *)dword_1804B6018,
          (const GUID *)(v12 + 8),
          v13,
          (__int64)&v20,
          (__int64)&v29,
          (__int64)&v30,
          (const char **)&v32,
          (const WCHAR **)&v31);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
