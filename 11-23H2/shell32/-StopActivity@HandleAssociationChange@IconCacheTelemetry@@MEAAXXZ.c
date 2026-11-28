/*
 * XREFs of ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ @ 0x18005D700
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180007600 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180070938 (-zInternalStop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007B2AC (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1800B75CC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18025A4B0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18025A4B0.c)
 */

void __fastcall IconCacheTelemetry::HandleAssociationChange::StopActivity(
        IconCacheTelemetry::HandleAssociationChange *this)
{
  int *v1; // rax
  int v3; // ecx
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  int v7; // eax
  int *v8; // rsi
  __int64 v9; // rdx
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  void (*v15)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int v16; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v17; // [rsp+CCh] [rbp-7Ch] BYREF
  __int64 v18; // [rsp+D0h] [rbp-78h] BYREF
  int v19; // [rsp+D8h] [rbp-70h]
  int v20; // [rsp+E0h] [rbp-68h] BYREF
  int v21; // [rsp+E4h] [rbp-64h] BYREF
  int v22; // [rsp+E8h] [rbp-60h] BYREF
  int v23; // [rsp+ECh] [rbp-5Ch] BYREF
  int v24; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+100h] [rbp-48h] BYREF
  __int64 v27; // [rsp+108h] [rbp-40h] BYREF
  __int64 v28; // [rsp+110h] [rbp-38h] BYREF
  __int64 v29; // [rsp+118h] [rbp-30h] BYREF
  __int64 v30; // [rsp+120h] [rbp-28h] BYREF
  __int64 v31; // [rsp+128h] [rbp-20h] BYREF
  __int64 v32; // [rsp+130h] [rbp-18h] BYREF
  __int64 v33; // [rsp+138h] [rbp-10h] BYREF
  __int64 v34; // [rsp+140h] [rbp-8h] BYREF
  LPVOID Context; // [rsp+148h] [rbp+0h] BYREF
  BOOL fPending; // [rsp+150h] [rbp+8h] BYREF
  BOOL v37; // [rsp+154h] [rbp+Ch] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v8 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v18 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v18, v14, v15);
    }
    v4 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 6);
      v17 = CurrentThreadId;
      v7 = *(_DWORD *)(v6 + 76);
      v18 = 0LL;
      v16 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v4,
        (unsigned int)&unk_180755380,
        v6 + 8,
        0,
        (__int64)&v18,
        (__int64)&v16,
        (__int64)&v17);
    }
  }
  else
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v37, &Context) && v37 )
    {
      v18 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v19 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v18, v9, v10);
    }
    v11 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v11 > 5u )
    {
      v25 = *((_QWORD *)v8 + 6);
      v20 = v8[17];
      v21 = v8[4];
      v26 = *((_QWORD *)v8 + 15);
      v27 = *((_QWORD *)v8 + 14);
      v12 = *((_QWORD *)this + 6);
      v22 = v8[26];
      v13 = *((_QWORD *)v8 + 12);
      v18 = 0LL;
      v28 = v13;
      v29 = *((_QWORD *)v8 + 11);
      v23 = v8[20];
      v30 = *((_QWORD *)v8 + 9);
      v24 = v8[8];
      v31 = *((_QWORD *)v8 + 3);
      v16 = *v8;
      v32 = *((_QWORD *)v8 + 16);
      v17 = v8[16];
      v33 = *((_QWORD *)v8 + 7);
      fPending = v8[2];
      v34 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v11,
        (int)&dword_18075546B,
        v12 + 8,
        (__int64)&v18,
        (__int64)&v34,
        (__int64)&fPending,
        (__int64)&v33,
        (__int64)&v17,
        (__int64)&v32,
        (__int64)&v16,
        (__int64)&v31,
        (__int64)&v24,
        (__int64)&v30,
        (__int64)&v23,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v22,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v25);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
