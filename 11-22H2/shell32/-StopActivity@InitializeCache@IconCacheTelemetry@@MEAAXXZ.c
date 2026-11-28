/*
 * XREFs of ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ @ 0x180094310
 * Callers:
 *     <none>
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180081ED4 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18008E3C4 (-zInternalStop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180094B58 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18025A520 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18025A520.c)
 */

void __fastcall IconCacheTelemetry::InitializeCache::StopActivity(IconCacheTelemetry::InitializeCache *this)
{
  int *v2; // rax
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // r8
  int *v6; // rsi
  _DWORD *v7; // rcx
  int v8; // [rsp+C0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+C4h] [rbp-7Ch] BYREF
  __int64 v10; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v11; // [rsp+D0h] [rbp-70h] BYREF
  int v12; // [rsp+D8h] [rbp-68h]
  int v13; // [rsp+E0h] [rbp-60h] BYREF
  int v14; // [rsp+E4h] [rbp-5Ch] BYREF
  int v15; // [rsp+E8h] [rbp-58h] BYREF
  int v16; // [rsp+ECh] [rbp-54h] BYREF
  __int64 v17; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+100h] [rbp-40h] BYREF
  __int64 v20; // [rsp+108h] [rbp-38h] BYREF
  __int64 v21; // [rsp+110h] [rbp-30h] BYREF
  __int64 v22; // [rsp+118h] [rbp-28h] BYREF
  __int64 v23; // [rsp+120h] [rbp-20h] BYREF
  __int64 v24; // [rsp+128h] [rbp-18h] BYREF
  __int64 v25; // [rsp+130h] [rbp-10h] BYREF
  LPVOID Context; // [rsp+138h] [rbp-8h] BYREF
  BOOL fPending; // [rsp+140h] [rbp+0h] BYREF
  BOOL v28; // [rsp+144h] [rbp+4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+148h] [rbp+8h] BYREF
  unsigned __int16 *UserData; // [rsp+160h] [rbp+20h] BYREF
  int v31; // [rsp+168h] [rbp+28h]
  int v32; // [rsp+16Ch] [rbp+2Ch]
  void *v33; // [rsp+170h] [rbp+30h]
  int v34; // [rsp+178h] [rbp+38h]
  int v35; // [rsp+17Ch] [rbp+3Ch]
  __int64 *v36; // [rsp+180h] [rbp+40h]
  __int64 v37; // [rsp+188h] [rbp+48h]
  int *v38; // [rsp+190h] [rbp+50h]
  __int64 v39; // [rsp+198h] [rbp+58h]
  DWORD *p_CurrentThreadId; // [rsp+1A0h] [rbp+60h]
  __int64 v41; // [rsp+1A8h] [rbp+68h]

  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v11 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828DA8;
      qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
      qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v11);
    }
    v4 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v5 = *((_QWORD *)this + 6);
      v8 = *(_DWORD *)(v5 + 76);
      v11 = 0LL;
      p_CurrentThreadId = &CurrentThreadId;
      v41 = 4LL;
      v38 = &v8;
      v39 = 4LL;
      v36 = &v11;
      v37 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v4 + 8);
      v31 = *UserData;
      v32 = 2;
      v33 = &unk_180755194;
      v34 = 68;
      v35 = 1;
      LODWORD(v10) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        *(_QWORD *)(v4 + 32),
        &EventDescriptor,
        (LPCGUID)(v5 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v28, &Context) && v28 )
    {
      v11 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828DA8;
      qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
      qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v11);
    }
    v7 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v7 > 5u )
    {
      v17 = *((_QWORD *)v6 + 6);
      v13 = v6[17];
      v14 = v6[4];
      v18 = *((_QWORD *)v6 + 15);
      v19 = *((_QWORD *)v6 + 14);
      v15 = v6[26];
      v20 = *((_QWORD *)v6 + 12);
      v21 = *((_QWORD *)v6 + 11);
      v16 = v6[20];
      v22 = *((_QWORD *)v6 + 9);
      LODWORD(v10) = v6[8];
      v23 = *((_QWORD *)v6 + 3);
      v8 = *v6;
      v24 = *((_QWORD *)v6 + 16);
      CurrentThreadId = v6[16];
      v25 = *((_QWORD *)v6 + 7);
      fPending = v6[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v11 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v7,
        (int)&dword_180755220,
        *((_QWORD *)this + 6) + 8,
        (__int64)&v11,
        (__int64)&EventDescriptor,
        (__int64)&fPending,
        (__int64)&v25,
        (__int64)&CurrentThreadId,
        (__int64)&v24,
        (__int64)&v8,
        (__int64)&v23,
        (__int64)&v10,
        (__int64)&v22,
        (__int64)&v16,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v15,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v17);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
