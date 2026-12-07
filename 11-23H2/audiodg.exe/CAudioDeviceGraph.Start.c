/*
 * XREFs of ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNext@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAAEAPEAVCPipeInstance@@AEAPEAU__POSITION@@@Z
 *     ?GetStreamingResourceManagerInternal@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioStreamingResourceRegistration@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@CPipeInstance@@QEAAJXZ
 *     ?Start@DurationTracker@CAudioDeviceGraph@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     atexit
 *     wil::details::lambda_call__lambda_7347583372e92e8d0f625d09ac8b025c___::_lambda_call__lambda_7347583372e92e8d0f625d09ac8b025c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDeviceGraph::Start(CAudioDeviceGraph *this, struct ISaDeviceCallback *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  unsigned int v5; // ebx
  int StreamingResourceManagerInternal; // eax
  struct IAudioStreamingResourceRegistration *v8; // rbx
  void (__fastcall *v9)(struct IAudioStreamingResourceRegistration *, __int64); // rdi
  __int64 v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  CPipeInstance **Next; // rax
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rdx
  void (*v21)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v22; // rcx
  LPVOID Context; // [rsp+30h] [rbp-50h] BYREF
  BOOL fPending[2]; // [rsp+38h] [rbp-48h] BYREF
  struct IAudioStreamingResourceRegistration *v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+50h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v27 = v4;
  if ( !*((_DWORD *)this + 64) )
  {
    v5 = -2005139437;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      674LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)0x887C0013LL);
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return v5;
  }
  v28.Ptr = (ULONGLONG)this;
  LOBYTE(v28.Size) = 1;
  v25 = 0LL;
  StreamingResourceManagerInternal = CAudioDeviceGraph::GetStreamingResourceManagerInternal(this, &v25);
  if ( StreamingResourceManagerInternal < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      680LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)StreamingResourceManagerInternal);
  }
  v8 = v25;
  if ( v25 )
  {
    v9 = *(void (__fastcall **)(struct IAudioStreamingResourceRegistration *, __int64))(*(_QWORD *)v25 + 72LL);
    v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 56LL))((char *)this + 16);
    v9(v8, v10);
  }
  v11 = *(_QWORD **)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail(*((_QWORD *)this + 20) + 16LL)
                   + 32LL);
  Context = 0LL;
  v12 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v11)(
          *v11,
          &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
          &Context);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      701LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( Context && v8 )
  {
    *(_QWORD *)fPending = 0LL;
    v13 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, BOOL *))Context)(
            Context,
            &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
            fPending);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        708LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( *(_QWORD *)fPending )
    {
      v14 = (*(__int64 (__fastcall **)(struct IAudioStreamingResourceRegistration *, _QWORD, char *))(*(_QWORD *)v8 + 56LL))(
              v8,
              *(_QWORD *)fPending,
              (char *)this + 368);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          712LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
          (const char *)(unsigned int)v14);
      }
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)fPending);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&Context);
  v26 = 0LL;
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, struct ISaDeviceCallback *, struct IAudioStreamingResourceRegistration *))(**((_QWORD **)this + 19) + 32LL))(
          *((_QWORD *)this + 19),
          &v26,
          a2,
          v8);
  v5 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      720LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v15);
LABEL_39:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v25);
    wil::details::lambda_call__lambda_7347583372e92e8d0f625d09ac8b025c___::_lambda_call__lambda_7347583372e92e8d0f625d09ac8b025c___(&v28);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v27);
    return v5;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  Context = (LPVOID)*((_QWORD *)this + 21);
  if ( Context )
  {
    while ( 1 )
    {
      Next = (CPipeInstance **)ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::GetNext(
                                 v16,
                                 (_QWORD **)&Context);
      v18 = CPipeInstance::Start(*Next);
      v19 = v18;
      if ( v18 < 0 )
      {
        break;
      }
      if ( !Context )
      {
        goto LABEL_24;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      728LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v18);
    if ( this != (CAudioDeviceGraph *)-216LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    }
    v5 = v19;
    goto LABEL_39;
  }
LABEL_24:
  if ( this != (CAudioDeviceGraph *)-216LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  }
  CAudioDeviceGraph::DurationTracker::Start((LARGE_INTEGER *)this + 10);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, fPending, &Context)
    && fPending[0] )
  {
    v28.Ptr = (ULONGLONG)&`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    v28.Size = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v28, v20, v21);
  }
  v22 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v22 > 4u && (*(_BYTE *)(v22 + 16) & 1) != 0 && (*(_QWORD *)(v22 + 24) & 1LL) == *(_QWORD *)(v22 + 24) )
  {
    tlgWriteTransfer_EtwEventWriteTransfer(
      v22,
      (unsigned __int8 *)dword_1400B414C,
      (const GUID *)((char *)this + 344),
      0LL,
      2u,
      &v28);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v25);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
