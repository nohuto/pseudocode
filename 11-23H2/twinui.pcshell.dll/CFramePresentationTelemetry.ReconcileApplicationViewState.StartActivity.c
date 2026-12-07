/*
 * XREFs of ?StartActivity@ReconcileApplicationViewState@CFramePresentationTelemetry@@QEAAXPEBG@Z
 * Callers:
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0IDAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?LockExclusive@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall CFramePresentationTelemetry::ReconcileApplicationViewState::StartActivity(
        CFramePresentationTelemetry::ReconcileApplicationViewState *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v8; // r9
  const GUID *v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  REGHANDLE v12; // rcx
  __int64 v13; // rdx
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v15; // rdx
  void (*v16)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+38h] [rbp-89h] BYREF
  BOOL v18; // [rsp+3Ch] [rbp-85h] BYREF
  DWORD v19; // [rsp+40h] [rbp-81h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-79h] BYREF
  LPVOID v21; // [rsp+50h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-69h] BYREF
  __int64 v23; // [rsp+68h] [rbp-59h] BYREF
  _RTL_RUN_ONCE *v24; // [rsp+70h] [rbp-51h] BYREF
  int v25; // [rsp+78h] [rbp-49h]
  _RTL_RUN_ONCE *v26; // [rsp+80h] [rbp-41h] BYREF
  int v27; // [rsp+88h] [rbp-39h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-29h] BYREF
  void *v29; // [rsp+A8h] [rbp-19h]
  int v30; // [rsp+B0h] [rbp-11h]
  int v31; // [rsp+B4h] [rbp-Dh]
  __int64 *v32; // [rsp+B8h] [rbp-9h]
  __int64 v33; // [rsp+C0h] [rbp-1h]
  DWORD *v34; // [rsp+C8h] [rbp+7h]
  __int64 v35; // [rsp+D0h] [rbp+Fh]
  const unsigned __int16 *v36; // [rsp+D8h] [rbp+17h]
  int v37; // [rsp+E0h] [rbp+1Fh]
  int v38; // [rsp+E4h] [rbp+23h]

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    (RTL_SRWLOCK **)&EventDescriptor);
  v4 = *((_QWORD *)this + 6);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v24 = &`CAppManagerLogging::Instance'::`2'::wrapper;
    Context = &qword_18098DB60;
    qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
    v25 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v24, v13, v14);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
  {
    *(_OWORD *)(v4 + 8) = 0LL;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  v5 = *(RTL_SRWLOCK **)&EventDescriptor.Id;
  *(_DWORD *)v4 = 1;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  v21 = 0LL;
  if ( __std_init_once_begin_initialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &v18, &v21) && v18 )
  {
    v26 = &`CAppManagerLogging::Instance'::`2'::wrapper;
    v21 = &qword_18098DB60;
    qword_18098DB60 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098DB78 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_cadbad287469a7d6ee344248b165db13_::_lambda_invoker_cdecl_);
    v27 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v26, v15, v16);
  }
  v6 = *((_QWORD *)v21 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0LL;
    v19 = CurrentThreadId;
    v8 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    if ( a2 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a2[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      a2 = &Buffer;
      v11 = 2;
    }
    v12 = *(_QWORD *)(v6 + 32);
    v37 = v11;
    v34 = &v19;
    v32 = &v23;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData.Ptr = *(_QWORD *)(v6 + 8);
    v36 = a2;
    v38 = 0;
    v35 = 4LL;
    v33 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v29 = &unk_180846112;
    UserData.Reserved = 2;
    v30 = 80;
    v31 = 1;
    fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v12, &EventDescriptor, v9, v8, 5u, &UserData);
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,2197815296,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
