/*
 * XREFs of ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ @ 0x18005C370
 * Callers:
 *     <none>
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180081ED4 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008E3C4 (-zInternalStop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18008E534 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180094B58 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18025A520 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18025A520.c)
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
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  int v12; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v13; // [rsp+CCh] [rbp-7Ch] BYREF
  __int64 v14; // [rsp+D0h] [rbp-78h] BYREF
  int v15; // [rsp+D8h] [rbp-70h]
  int v16; // [rsp+E0h] [rbp-68h] BYREF
  int v17; // [rsp+E4h] [rbp-64h] BYREF
  int v18; // [rsp+E8h] [rbp-60h] BYREF
  int v19; // [rsp+ECh] [rbp-5Ch] BYREF
  int v20; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+100h] [rbp-48h] BYREF
  __int64 v23; // [rsp+108h] [rbp-40h] BYREF
  __int64 v24; // [rsp+110h] [rbp-38h] BYREF
  __int64 v25; // [rsp+118h] [rbp-30h] BYREF
  __int64 v26; // [rsp+120h] [rbp-28h] BYREF
  __int64 v27; // [rsp+128h] [rbp-20h] BYREF
  __int64 v28; // [rsp+130h] [rbp-18h] BYREF
  __int64 v29; // [rsp+138h] [rbp-10h] BYREF
  __int64 v30; // [rsp+140h] [rbp-8h] BYREF
  LPVOID Context; // [rsp+148h] [rbp+0h] BYREF
  BOOL fPending; // [rsp+150h] [rbp+8h] BYREF
  BOOL v33; // [rsp+154h] [rbp+Ch] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v8 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v14 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828DA8;
      qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
      qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v15 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v14);
    }
    v4 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 6);
      v13 = CurrentThreadId;
      v7 = *(_DWORD *)(v6 + 76);
      v14 = 0LL;
      v12 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v4,
        (unsigned int)&unk_180754F59,
        v6 + 8,
        0,
        (__int64)&v14,
        (__int64)&v12,
        (__int64)&v13);
    }
  }
  else
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v33, &Context) && v33 )
    {
      v14 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828DA8;
      qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
      qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v15 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v14);
    }
    v9 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v9 > 5u )
    {
      v21 = *((_QWORD *)v8 + 6);
      v16 = v8[17];
      v17 = v8[4];
      v22 = *((_QWORD *)v8 + 15);
      v23 = *((_QWORD *)v8 + 14);
      v10 = *((_QWORD *)this + 6);
      v18 = v8[26];
      v11 = *((_QWORD *)v8 + 12);
      v14 = 0LL;
      v24 = v11;
      v25 = *((_QWORD *)v8 + 11);
      v19 = v8[20];
      v26 = *((_QWORD *)v8 + 9);
      v20 = v8[8];
      v27 = *((_QWORD *)v8 + 3);
      v12 = *v8;
      v28 = *((_QWORD *)v8 + 16);
      v13 = v8[16];
      v29 = *((_QWORD *)v8 + 7);
      fPending = v8[2];
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v9,
        (int)&dword_180754E07,
        v10 + 8,
        (__int64)&v14,
        (__int64)&v30,
        (__int64)&fPending,
        (__int64)&v29,
        (__int64)&v13,
        (__int64)&v28,
        (__int64)&v12,
        (__int64)&v27,
        (__int64)&v20,
        (__int64)&v26,
        (__int64)&v19,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v18,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&v21);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
