/*
 * XREFs of ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800310D8
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800307D4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180007600 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180070970 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007B2CC (-EnsureWatchingCurrentThread@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FD42C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::StartActivity(IconCacheTelemetry::ExtractIconW *this)
{
  __int64 v2; // rdi
  const GUID *v3; // rax
  const GUID *v4; // r8
  __int64 v5; // rdx
  void (*v6)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v8[12]; // [rsp+34h] [rbp-25h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-19h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp+7h] BYREF
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  void *v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+7Ch] [rbp+23h]
  _BYTE *v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]
  DWORD *p_CurrentThreadId; // [rsp+90h] [rbp+37h]
  int v22; // [rsp+98h] [rbp+3Fh]
  int v23; // [rsp+9Ch] [rbp+43h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`IconCacheLogging::Instance'::`2'::wrapper;
    Context = &qword_180828D80;
    qword_180828D80 = (__int64)&HomegroupLogging::`vftable';
    qword_180828D98 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&EventDescriptor, v5, v6);
  }
  v2 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&v8[4] = 0LL;
    v3 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v4 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    p_CurrentThreadId = &CurrentThreadId;
    v22 = 4;
    v23 = 0;
    v18 = &v8[4];
    v19 = 8;
    v20 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v2 + 8);
    v13 = *UserData;
    v14 = 2;
    v15 = &unk_180755432;
    v16 = 56;
    v17 = 1;
    *(_QWORD *)v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v2 + 32), &EventDescriptor, v4, v3, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
