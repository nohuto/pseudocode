/*
 * XREFs of ?ReinitializeObjects@TaskFlowImmersiveShellBroker@@AEAAJXZ
 * Callers:
 *     ?OnActivityFeedOperationStateChanged@TaskFlowImmersiveShellBroker@@UEAAJW4ActivityFeedOperationScope@@W4ActivityFeedOperationState@@@Z
 *     ?SubscribeToServices@TaskFlowImmersiveShellBroker@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$TaskflowDataEngine_CDPInitializeResult@AEAJ@TaskFlowDataEngineTelemetry@@SAXAEAJ@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$com_ptr_t@UIImmersiveComponentCreator@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveTimelineActivities@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureViewActiveActivityManager@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?get@?$static_lazy@VTaskFlowDataEngineTelemetry@@@details@wil@@QEAAPEAVTaskFlowDataEngineTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivityIndexer@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?StartAppActivitySessionListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?StartAppViewListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?StartAppViewTitleChangeListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?StartClipboardSignalListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?StartFileListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?StartUserPresenceListener@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_09002843fc292861b66de9ebeae70798_::operator()
 *     _lambda_c6edb9ea9ae2a095d75d0a6fb7353035_::operator()
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     memset_0
 *     Windows::ApplicationModel::Internal::DataTransfer::IsClipboardSignalProducingFeatureSupportedSKU
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TaskFlowImmersiveShellBroker::ReinitializeObjects(LARGE_INTEGER *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  int started; // eax
  __int64 v7; // r8
  const char *v8; // r9
  LARGE_INTEGER *v9; // rdi
  int v10; // ebx
  __int64 v11; // r8
  const char *v12; // r9
  char LowPart; // al
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 QuadPart; // rcx
  int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // ebx
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // rcx
  LARGE_INTEGER v28; // rbx
  unsigned int v29; // ebx
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  unsigned __int8 v34; // r14
  char v35; // di
  char v36; // r14
  LARGE_INTEGER v37; // rbx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rbx
  int ActivationFactory; // eax
  __int64 v42; // rdx
  LARGE_INTEGER v43; // rbx
  __int64 (__fastcall *v44)(LARGE_INTEGER, _QWORD, LARGE_INTEGER *); // rdi
  __int64 v45; // r8
  const char *v46; // r9
  unsigned __int16 v47; // dx
  __int64 v48; // r8
  const char *v49; // r9
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // r8
  const char *v53; // r9
  int v54; // eax
  __int64 v55; // r8
  const char *v56; // r9
  int v57; // eax
  __int64 v58; // r8
  const char *v59; // r9
  int v60; // eax
  __int64 v61; // r8
  const char *v62; // r9
  int v63; // eax
  __int64 v64; // r8
  const char *v65; // r9
  int v66; // eax
  __int64 v67; // r8
  const char *v68; // r9
  __int64 v69; // rdx
  TaskFlowImmersiveShellBroker *v70; // rcx
  __int64 v71; // r8
  int *v72; // r9
  int v73; // eax
  __int64 v74; // r8
  const char *v75; // r9
  int active; // eax
  __int64 v77; // r8
  const char *v78; // r9
  int v79; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v80[2]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v81; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-B0h] BYREF
  int v83; // [rsp+60h] [rbp-A8h] BYREF
  int v84; // [rsp+64h] [rbp-A4h] BYREF
  int *v85[5]; // [rsp+68h] [rbp-A0h] BYREF
  LARGE_INTEGER v86; // [rsp+90h] [rbp-78h] BYREF
  char v87; // [rsp+98h] [rbp-70h]
  _OWORD v88[3]; // [rsp+A0h] [rbp-68h] BYREF
  char v89; // [rsp+D0h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v90; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v91; // [rsp+E8h] [rbp-20h]
  __int128 v92; // [rsp+F8h] [rbp-10h]
  _QWORD v93[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v94[112]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v95[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v80[0] = 14;
  v84 = 0;
  v2 = (_DWORD *)wil::details::static_lazy<TaskFlowDataEngineTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_fac79a549a8b210f59d21e9b666a8346_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1808574A5, 0LL, 0LL, 2u, &v90);
  }
  QueryPerformanceCounter(&PerformanceCount);
  v93[0] = PerformanceCount.QuadPart;
  memset_0(v94, 0, sizeof(v94));
  v83 = 0;
  v85[0] = &v83;
  v85[1] = (int *)v80;
  v85[2] = &v84;
  v85[3] = (int *)v93;
  v85[4] = (int *)v95;
  v90.Ptr = (ULONGLONG)&v83;
  *(_QWORD *)&v90.Size = v93;
  *(_QWORD *)&v91 = v94;
  *((_QWORD *)&v91 + 1) = v95;
  *(_QWORD *)&v92 = v80;
  *((_QWORD *)&v92 + 1) = &v84;
  v88[0] = v90;
  v88[1] = v91;
  v88[2] = v92;
  v89 = 1;
  if ( !this[35].QuadPart && this[25].LowPart != 2 )
  {
    started = TaskFlowImmersiveShellBroker::StartActivityIndexer((TaskFlowImmersiveShellBroker *)this, v3, v4, v5);
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        150LL,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)(unsigned int)started);
    }
    lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 0, v7, v8);
  }
  v9 = this + 37;
  if ( !LOBYTE(this[37].LowPart) )
  {
    v10 = CDPInitialize();
    v79 = v10;
    lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 1u, v11, v12);
    TaskFlowDataEngineTelemetry::TaskflowDataEngine_CDPInitializeResult<long &>(&v79);
    if ( v10 >= 0 )
    {
      if ( v9 == (LARGE_INTEGER *)&v79 )
      {
        CDPShutdown();
      }
      else
      {
        LowPart = v9->LowPart;
        LOBYTE(v9->LowPart) = 0;
        if ( LowPart )
        {
          CDPShutdown();
        }
        LOBYTE(v9->LowPart) = 1;
      }
      if ( !this[38].QuadPart && this[25].LowPart != 2 )
      {
        wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&this[38]);
        v14 = CDPGetUserActivitySettings((__int64)&this[38]);
        v15 = retaddr;
        if ( v14 < 0 )
        {
          v31 = 167LL;
        }
        else
        {
          v14 = (*(__int64 (__fastcall **)(LARGE_INTEGER, unsigned __int64, LARGE_INTEGER *))(*(_QWORD *)this[38].QuadPart
                                                                                            + 40LL))(
                  this[38],
                  -(__int64)(this != 0LL) & (unsigned __int64)&this[18],
                  this + 39);
          v15 = retaddr;
          if ( v14 >= 0 )
          {
LABEL_18:
            lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 2u, v16, v17);
            goto LABEL_39;
          }
          v31 = 169LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v15,
          v31,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_18;
      }
    }
  }
LABEL_39:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveTimelineActivities>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_RemoveTimelineActivities>::GetImpl'::`2'::impl,
         v3,
         v4,
         v5) )
  {
    v34 = 0;
  }
  else
  {
    v35 = 0;
    v36 = 0;
    LOWORD(v79) = 1;
    v37 = this[38];
    PerformanceCount = v37;
    if ( v37.QuadPart )
    {
      (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)v37.QuadPart + 8LL))(v37);
      v38 = (*(__int64 (__fastcall **)(LARGE_INTEGER, __int64, int *))(*(_QWORD *)v37.QuadPart + 32LL))(v37, 2LL, &v79);
      if ( v38 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          828LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v38);
      }
      if ( !(_WORD)v79 )
      {
        v35 = 1;
      }
      v39 = (*(__int64 (__fastcall **)(LARGE_INTEGER, _QWORD, int *))(*(_QWORD *)v37.QuadPart + 32LL))(v37, 0LL, &v79);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          834LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v39);
      }
      if ( !(_WORD)v79 )
      {
        v36 = 1;
      }
    }
    v34 = v35 & v36;
    wil::com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>::~com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>((__int64 *)&PerformanceCount);
  }
  lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 3u, v32, v33);
  LOWORD(v81) = 1;
  QuadPart = this[38].QuadPart;
  if ( !QuadPart )
  {
    goto LABEL_23;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)QuadPart + 32LL))(QuadPart, 3LL, &v81);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      182LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)v19);
  }
  lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 4u, v20, v21);
  v22 = 1;
  if ( (_WORD)v81 )
  {
LABEL_23:
    v22 = 0;
  }
  v24 = (_DWORD *)wil::details::static_lazy<TaskFlowDataEngineTelemetry>::get(
                    QuadPart,
                    (void (__cdecl *)())_lambda_fac79a549a8b210f59d21e9b666a8346_::_lambda_invoker_cdecl_)[1];
  if ( *v24 > 5u && tlgKeywordOn((__int64)v24, 0x400000000000LL) )
  {
    v86.QuadPart = 0x2000000LL;
    v79 = v22;
    PerformanceCount.LowPart = v34;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v27,
      byte_1808572A6,
      0LL,
      (__int64)v26,
      (__int64)&PerformanceCount,
      (__int64)&v79,
      (__int64)&v86);
  }
  if ( v34 && !this[26].QuadPart && this[25].LowPart != 2 )
  {
    v86.QuadPart = (LONGLONG)v85;
    v87 = 1;
    PerformanceCount.QuadPart = 0LL;
    *((_QWORD *)&v91 + 1) = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&v90,
      L"Windows.Internal.Shell.TaskFlow.DataEngine.ActivityArbiter",
      0x3Bu,
      0x3Au);
    v40 = *((_QWORD *)&v91 + 1);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&PerformanceCount);
    ActivationFactory = RoGetActivationFactory(
                          v40,
                          (__int64)&GUID_383a5225_f0aa_4a99_9598_aee7f3f866b1,
                          (__int64)&PerformanceCount);
    v29 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v42 = 196LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)(unsigned int)ActivationFactory);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&PerformanceCount);
      v47 = 5;
LABEL_67:
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, v47, v45, v46);
      goto LABEL_34;
    }
    v43 = PerformanceCount;
    v44 = *(__int64 (__fastcall **)(LARGE_INTEGER, _QWORD, LARGE_INTEGER *))(*(_QWORD *)PerformanceCount.QuadPart + 48LL);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&this[26]);
    ActivationFactory = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v44)(
                          (LARGE_INTEGER)v43.QuadPart,
                          0LL,
                          &this[26]);
    v29 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v42 = 197LL;
      goto LABEL_57;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&PerformanceCount);
    lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 5u, v48, v49);
  }
  if ( this[25].LowPart != 2 )
  {
    v28 = this[26];
    v86 = v28;
    if ( v28.QuadPart )
    {
      (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)v28.QuadPart + 8LL))(v28);
      LOBYTE(v50) = v34;
      v51 = (*(__int64 (__fastcall **)(LARGE_INTEGER, __int64))(*(_QWORD *)v28.QuadPart + 80LL))(v28, v50);
      if ( v51 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          210LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v51);
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 6u, v52, v53);
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v86);
  }
  if ( v34 )
  {
    if ( !this[27].QuadPart && this[25].LowPart != 2 )
    {
      v86.QuadPart = (LONGLONG)v85;
      v87 = 1;
      v54 = TaskFlowImmersiveShellBroker::StartAppViewListener((TaskFlowImmersiveShellBroker *)this, v23, v25, v26);
      v29 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          222LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v54);
        v47 = 7;
        goto LABEL_67;
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 7u, v55, v56);
    }
    if ( !this[31].QuadPart && this[25].LowPart != 2 )
    {
      v57 = TaskFlowImmersiveShellBroker::StartAppActivitySessionListener((TaskFlowImmersiveShellBroker *)this);
      if ( v57 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          228LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v57);
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 8u, v58, v59);
    }
    if ( !this[30].QuadPart && this[25].LowPart != 2 )
    {
      v60 = TaskFlowImmersiveShellBroker::StartUserPresenceListener((TaskFlowImmersiveShellBroker *)this, v23, v25, v26);
      if ( v60 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          234LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v60);
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 9u, v61, v62);
    }
    if ( !this[29].QuadPart && this[25].LowPart != 2 )
    {
      v63 = TaskFlowImmersiveShellBroker::StartFileListener((TaskFlowImmersiveShellBroker *)this, v23, v25, v26);
      if ( v63 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          240LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v63);
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 0xAu, v64, v65);
    }
    if ( !this[28].QuadPart && this[25].LowPart != 2 )
    {
      v66 = TaskFlowImmersiveShellBroker::StartAppViewTitleChangeListener(
              (TaskFlowImmersiveShellBroker *)this,
              v23,
              v25,
              v26);
      if ( v66 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          246LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v66);
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 0xBu, v67, v68);
    }
    if ( Windows::ApplicationModel::Internal::DataTransfer::IsClipboardSignalProducingFeatureSupportedSKU()
      && !this[32].QuadPart
      && this[25].LowPart != 2 )
    {
      v73 = TaskFlowImmersiveShellBroker::StartClipboardSignalListener(
              (TaskFlowImmersiveShellBroker *)this,
              v69,
              v71,
              v72);
      if ( v73 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          257LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v73);
      }
      lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 0xCu, v74, v75);
    }
    active = TaskFlowImmersiveShellBroker::EnsureViewActiveActivityManager(v70);
    if ( active < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        262LL,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)(unsigned int)active);
    }
    lambda_09002843fc292861b66de9ebeae70798_::operator()(v85, 0xDu, v77, v78);
  }
  v29 = 0;
LABEL_34:
  v89 = 0;
  lambda_c6edb9ea9ae2a095d75d0a6fb7353035_::operator()((int **)v88);
  return v29;
}
