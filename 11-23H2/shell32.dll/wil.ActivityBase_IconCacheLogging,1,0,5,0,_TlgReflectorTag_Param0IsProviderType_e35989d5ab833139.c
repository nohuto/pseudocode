/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     atexit
 */

__int64 __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rsi
  __int64 v8; // rdx
  void (*v9)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  void (*v15)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+A0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v23; // [rsp+A8h] [rbp-78h] BYREF
  int v24; // [rsp+B0h] [rbp-70h]
  int v25; // [rsp+B8h] [rbp-68h] BYREF
  int v26; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v35; // [rsp+100h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+108h] [rbp-18h] BYREF
  BOOL v37; // [rsp+110h] [rbp-10h] BYREF
  BOOL fPending; // [rsp+114h] [rbp-Ch] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[6];
    v6 = *(_DWORD *)(v5 + 76);
    if ( v6 >= 0 || v6 != *(_DWORD *)(v5 + 88) || (v7 = v5 + 80, v5 == -80) )
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v37, &Context) && v37 )
      {
        v23 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
        Context = &qword_180828D80;
        qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
        qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
        v24 = 0;
        wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v23, v14, v15);
      }
      v16 = (_DWORD *)*((_QWORD *)Context + 1);
      if ( *v16 > 2u && tlgKeywordOn(*((_QWORD *)Context + 1), 0x200000000000LL) )
      {
        v17 = a1[6];
        v23 = *(_QWORD *)(v17 + 56);
        v29 = *(_QWORD *)(v17 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v19 = a1[6];
        v22 = CurrentThreadId;
        v21 = a2;
        v28 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (__int64)v16,
          (unsigned __int8 *)dword_180753452,
          (const GUID *)(v19 + 8),
          v20,
          (__int64)&v28,
          (__int64)&v21,
          (__int64)&v22,
          (const char **)&v29,
          (const WCHAR **)&v23);
      }
    }
    else
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        v23 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
        Context = &qword_180828D80;
        qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
        qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
        v24 = 0;
        wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v23, v8, v9);
      }
      v10 = (_DWORD *)*((_QWORD *)Context + 1);
      if ( *v10 > 2u && tlgKeywordOn((__int64)v10, 0x200000000000LL) )
      {
        v13 = a1[6];
        v30 = *(_QWORD *)(v7 + 120);
        v31 = *(_QWORD *)(v7 + 112);
        v25 = *(_DWORD *)(v7 + 104);
        v32 = *(_QWORD *)(v7 + 96);
        v33 = *(_QWORD *)(v7 + 88);
        v26 = *(_DWORD *)(v7 + 80);
        v34 = *(_QWORD *)(v7 + 72);
        LODWORD(v27) = *(_DWORD *)(v7 + 32);
        v35 = *(_QWORD *)(v7 + 24);
        v21 = *(_DWORD *)v7;
        v28 = *(_QWORD *)(v7 + 128);
        v22 = *(_DWORD *)(v7 + 64);
        v29 = *(_QWORD *)(v7 + 56);
        v37 = *(_DWORD *)(v7 + 8);
        v23 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v11,
          (unsigned __int8 *)dword_1807534CD,
          (const GUID *)(v13 + 8),
          v12,
          (__int64)&v23,
          (__int64)&v37,
          (const char **)&v29,
          (__int64)&v22,
          (const char **)&v28,
          (__int64)&v21,
          (const WCHAR **)&v35,
          (__int64)&v27,
          (const char **)&v34,
          (__int64)&v26,
          (const char **)&v33,
          (const WCHAR **)&v32,
          (__int64)&v25,
          (const char **)&v31,
          (const WCHAR **)&v30);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
