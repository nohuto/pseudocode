/*
 * XREFs of ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall IconCacheTelemetry::InitializeCache::StopActivity(IconCacheTelemetry::InitializeCache *this)
{
  int *v2; // rax
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // r8
  int *v6; // rsi
  BOOL inited; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int v14; // [rsp+C0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+C4h] [rbp-7Ch] BYREF
  __int64 v16; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-70h] BYREF
  int v18; // [rsp+D8h] [rbp-68h]
  int v19; // [rsp+E0h] [rbp-60h] BYREF
  int v20; // [rsp+E4h] [rbp-5Ch] BYREF
  int v21; // [rsp+E8h] [rbp-58h] BYREF
  int v22; // [rsp+ECh] [rbp-54h] BYREF
  __int64 v23; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+100h] [rbp-40h] BYREF
  __int64 v26; // [rsp+108h] [rbp-38h] BYREF
  __int64 v27; // [rsp+110h] [rbp-30h] BYREF
  __int64 v28; // [rsp+118h] [rbp-28h] BYREF
  __int64 v29; // [rsp+120h] [rbp-20h] BYREF
  __int64 v30; // [rsp+128h] [rbp-18h] BYREF
  __int64 v31; // [rsp+130h] [rbp-10h] BYREF
  LPVOID Context; // [rsp+138h] [rbp-8h] BYREF
  BOOL fPending; // [rsp+140h] [rbp+0h] BYREF
  BOOL v34; // [rsp+144h] [rbp+4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+148h] [rbp+8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+20h] BYREF
  void *v37; // [rsp+170h] [rbp+30h]
  int v38; // [rsp+178h] [rbp+38h]
  int v39; // [rsp+17Ch] [rbp+3Ch]
  __int64 *v40; // [rsp+180h] [rbp+40h]
  __int64 v41; // [rsp+188h] [rbp+48h]
  int *v42; // [rsp+190h] [rbp+50h]
  __int64 v43; // [rsp+198h] [rbp+58h]
  DWORD *p_CurrentThreadId; // [rsp+1A0h] [rbp+60h]
  __int64 v45; // [rsp+1A8h] [rbp+68h]

  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v17 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v18 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v17, v12, v13);
    }
    v4 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v5 = *((_QWORD *)this + 6);
      v14 = *(_DWORD *)(v5 + 76);
      v17 = 0LL;
      p_CurrentThreadId = &CurrentThreadId;
      v45 = 4LL;
      v42 = &v14;
      v43 = 4LL;
      v40 = &v17;
      v41 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v4 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v37 = &unk_1807558A6;
      v38 = 68;
      v39 = 1;
      LODWORD(v16) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v4 + 32), &EventDescriptor, (LPCGUID)(v5 + 8), 0LL, 5u, &UserData);
    }
  }
  else
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    inited = InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v34, &Context);
    if ( inited && v34 )
    {
      v17 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v18 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v17, v9, v10);
    }
    v11 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v11 > 5u )
    {
      v23 = *((_QWORD *)v6 + 6);
      v19 = v6[17];
      v20 = v6[4];
      v24 = *((_QWORD *)v6 + 15);
      v25 = *((_QWORD *)v6 + 14);
      v21 = v6[26];
      v26 = *((_QWORD *)v6 + 12);
      v27 = *((_QWORD *)v6 + 11);
      v22 = v6[20];
      v28 = *((_QWORD *)v6 + 9);
      LODWORD(v16) = v6[8];
      v29 = *((_QWORD *)v6 + 3);
      v14 = *v6;
      v30 = *((_QWORD *)v6 + 16);
      CurrentThreadId = v6[16];
      v31 = *((_QWORD *)v6 + 7);
      fPending = v6[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v17 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v11,
        (unsigned __int8 *)dword_180755751,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        v8,
        (__int64)&v17,
        (__int64)&EventDescriptor,
        (__int64)&fPending,
        (const char **)&v31,
        (__int64)&CurrentThreadId,
        (const char **)&v30,
        (__int64)&v14,
        (const WCHAR **)&v29,
        (__int64)&v16,
        (const char **)&v28,
        (__int64)&v22,
        (const char **)&v27,
        (const WCHAR **)&v26,
        (__int64)&v21,
        (const char **)&v25,
        (const WCHAR **)&v24,
        (__int64)&v20,
        (__int64)&v19,
        (const char **)&v23);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
