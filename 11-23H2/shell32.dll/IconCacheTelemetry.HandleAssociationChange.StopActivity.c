/*
 * XREFs of ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     atexit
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
  BOOL inited; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void (*v12)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  void (*v17)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int v18; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v19; // [rsp+CCh] [rbp-7Ch] BYREF
  __int64 v20; // [rsp+D0h] [rbp-78h] BYREF
  int v21; // [rsp+D8h] [rbp-70h]
  int v22; // [rsp+E0h] [rbp-68h] BYREF
  int v23; // [rsp+E4h] [rbp-64h] BYREF
  int v24; // [rsp+E8h] [rbp-60h] BYREF
  int v25; // [rsp+ECh] [rbp-5Ch] BYREF
  int v26; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+100h] [rbp-48h] BYREF
  __int64 v29; // [rsp+108h] [rbp-40h] BYREF
  __int64 v30; // [rsp+110h] [rbp-38h] BYREF
  __int64 v31; // [rsp+118h] [rbp-30h] BYREF
  __int64 v32; // [rsp+120h] [rbp-28h] BYREF
  __int64 v33; // [rsp+128h] [rbp-20h] BYREF
  __int64 v34; // [rsp+130h] [rbp-18h] BYREF
  __int64 v35; // [rsp+138h] [rbp-10h] BYREF
  __int64 v36; // [rsp+140h] [rbp-8h] BYREF
  LPVOID Context; // [rsp+148h] [rbp+0h] BYREF
  BOOL fPending; // [rsp+150h] [rbp+8h] BYREF
  BOOL v39; // [rsp+154h] [rbp+Ch] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v8 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
    {
      v20 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v21 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v20, v16, v17);
    }
    v4 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v4 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 6);
      v19 = CurrentThreadId;
      v7 = *(_DWORD *)(v6 + 76);
      v20 = 0LL;
      v18 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v4,
        byte_180755380,
        (const GUID *)(v6 + 8),
        0LL,
        (__int64)&v20,
        (__int64)&v18,
        (__int64)&v19);
    }
  }
  else
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    Context = 0LL;
    inited = InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v39, &Context);
    if ( inited && v39 )
    {
      v20 = (__int64)&`IconCacheLogging::Instance'::`2'::wrapper;
      Context = &qword_180828D80;
      qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
      qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
      v21 = 0;
      wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v20, v11, v12);
    }
    v13 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( *v13 > 5u )
    {
      v27 = *((_QWORD *)v8 + 6);
      v22 = v8[17];
      v23 = v8[4];
      v28 = *((_QWORD *)v8 + 15);
      v29 = *((_QWORD *)v8 + 14);
      v14 = *((_QWORD *)this + 6);
      v24 = v8[26];
      v15 = *((_QWORD *)v8 + 12);
      v20 = 0LL;
      v30 = v15;
      v31 = *((_QWORD *)v8 + 11);
      v25 = v8[20];
      v32 = *((_QWORD *)v8 + 9);
      v26 = v8[8];
      v33 = *((_QWORD *)v8 + 3);
      v18 = *v8;
      v34 = *((_QWORD *)v8 + 16);
      v19 = v8[16];
      v35 = *((_QWORD *)v8 + 7);
      fPending = v8[2];
      v36 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v13,
        (unsigned __int8 *)dword_18075546B,
        (const GUID *)(v14 + 8),
        v10,
        (__int64)&v20,
        (__int64)&v36,
        (__int64)&fPending,
        (const char **)&v35,
        (__int64)&v19,
        (const char **)&v34,
        (__int64)&v18,
        (const WCHAR **)&v33,
        (__int64)&v26,
        (const char **)&v32,
        (__int64)&v25,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v24,
        (const char **)&v29,
        (const WCHAR **)&v28,
        (__int64)&v23,
        (__int64)&v22,
        (const char **)&v27);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
