/*
 * XREFs of ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800944B0
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18009DB20 (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081EF4 (-EnsureWatchingCurrentThread@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_P.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180094928 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180094B58 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FCD7C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 */

void __fastcall IconCacheTelemetry::InitializeCache::StartActivity(IconCacheTelemetry::InitializeCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  const GUID *v4; // rax
  const GUID *v5; // r8
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v7[12]; // [rsp+34h] [rbp-25h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-19h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp+7h] BYREF
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  void *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  _BYTE *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]
  DWORD *p_CurrentThreadId; // [rsp+90h] [rbp+37h]
  int v21; // [rsp+98h] [rbp+3Fh]
  int v22; // [rsp+9Ch] [rbp+43h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`IconCacheLogging::Instance'::`2'::wrapper;
    Context = &qword_180828DA8;
    qword_180828DA8 = (__int64)&HomegroupLogging::`vftable';
    qword_180828DC0 = (__int64)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&EventDescriptor);
  }
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&v7[4] = 0LL;
    v4 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v5 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    p_CurrentThreadId = &CurrentThreadId;
    v21 = 4;
    v22 = 0;
    v17 = &v7[4];
    v18 = 8;
    v19 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v3 + 8);
    v12 = *UserData;
    v13 = 2;
    v14 = &unk_1807551E4;
    v15 = 59;
    v16 = 1;
    *(_QWORD *)v7 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v3 + 32), &EventDescriptor, v5, v4, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(
    (__int64)this,
    v2);
}
