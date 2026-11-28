/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180070B98
 * Callers:
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180070A74 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180070CBC (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180007600 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x18007C4B4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18024D338 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18025A7D8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 */

__int64 __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  void (*v11)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  void (*v18)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v19; // rbx
  __int64 v20; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  int v23; // [rsp+A0h] [rbp-80h] BYREF
  DWORD v24; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v25; // [rsp+A8h] [rbp-78h] BYREF
  int v26; // [rsp+B0h] [rbp-70h]
  int v27; // [rsp+B8h] [rbp-68h] BYREF
  int v28; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v37; // [rsp+100h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+108h] [rbp-18h] BYREF
  BOOL v39; // [rsp+110h] [rbp-10h] BYREF
  BOOL fPending; // [rsp+114h] [rbp-Ch] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[6];
    v6 = *(_DWORD *)(v5 + 76);
    if ( v6 >= 0 || v6 != *(_DWORD *)(v5 + 88) || (v7 = v5 + 80, v5 == -80) )
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v39, &Context) && v39 )
      {
        v25 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
        Context = &qword_180828D80;
        qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
        qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
        v26 = 0;
        wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v25, v17, v18);
      }
      v19 = (_DWORD *)*((_QWORD *)Context + 1);
      if ( *v19 > 2u && (unsigned __int8)tlgKeywordOn(*((_QWORD *)Context + 1), 0x200000000000LL, v15, v16) )
      {
        v20 = a1[6];
        v25 = *(_QWORD *)(v20 + 56);
        v31 = *(_QWORD *)(v20 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v22 = a1[6];
        v24 = CurrentThreadId;
        v23 = a2;
        v30 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v19,
          (int)&dword_180753452,
          v22 + 8,
          (__int64)&v30,
          (__int64)&v23,
          (__int64)&v24,
          (__int64)&v31,
          (__int64)&v25);
      }
    }
    else
    {
      Context = 0LL;
      if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
      {
        v25 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
        Context = &qword_180828D80;
        qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
        qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
        v26 = 0;
        wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v25, v10, v11);
      }
      v12 = (_DWORD *)*((_QWORD *)Context + 1);
      if ( *v12 > 2u && (unsigned __int8)tlgKeywordOn(v12, 0x200000000000LL, v8, v9) )
      {
        v14 = a1[6];
        v32 = *(_QWORD *)(v7 + 120);
        v33 = *(_QWORD *)(v7 + 112);
        v27 = *(_DWORD *)(v7 + 104);
        v34 = *(_QWORD *)(v7 + 96);
        v35 = *(_QWORD *)(v7 + 88);
        v28 = *(_DWORD *)(v7 + 80);
        v36 = *(_QWORD *)(v7 + 72);
        LODWORD(v29) = *(_DWORD *)(v7 + 32);
        v37 = *(_QWORD *)(v7 + 24);
        v23 = *(_DWORD *)v7;
        v30 = *(_QWORD *)(v7 + 128);
        v24 = *(_DWORD *)(v7 + 64);
        v31 = *(_QWORD *)(v7 + 56);
        v39 = *(_DWORD *)(v7 + 8);
        v25 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v13,
          (int)&dword_1807534CD,
          v14 + 8,
          (__int64)&v25,
          (__int64)&v39,
          (__int64)&v31,
          (__int64)&v24,
          (__int64)&v30,
          (__int64)&v23,
          (__int64)&v37,
          (__int64)&v29,
          (__int64)&v36,
          (__int64)&v28,
          (__int64)&v35,
          (__int64)&v34,
          (__int64)&v27,
          (__int64)&v33,
          (__int64)&v32);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
