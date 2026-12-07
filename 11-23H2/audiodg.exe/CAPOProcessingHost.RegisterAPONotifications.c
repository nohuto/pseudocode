/*
 * XREFs of ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query_to_nothrow@UIAudioProcessingObject@@AEAPEAUIAudioProcessingObjectNotifications@@@wil@@YAJAEAPEAUIAudioProcessingObjectNotifications@@PEAPEAUIAudioProcessingObject@@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@1@AEBQEAUIAudioProcessingObject@@@Z
 *     ??$make_unique@$$BY0A@I$0A@@std@@YA?AV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@std@@@0@_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperArray@$03@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ??_V@YAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddAudioSystemEffectsPropertyStoreNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddDeviceOrientationNotificationClient@CAPOProcessingHost@@AEAAJPEAVCAPOProcessingHostObject@@@Z
 *     ?AddEndpointPropertyChangeNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddEndpointVolumeNotificationClient@CAPOProcessingHost@@AEAAJW4APO_NOTIFICATION_TYPE@@PEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?AddMicBoostNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?IsCaptureDevice@@YA_NPEAUIMMDevice@@@Z
 *     ?QueueInitialDeviceOrientationNotification@@YAJPEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialEnhancementsEnabledNotification@@YAJAEAUAUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialMicBoostNotification@@YAJAEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialVolumeNotification@@YAJW4APO_NOTIFICATION_TYPE@@AEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartSendingNotifications@CAPOProcessingHostObject@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAPOProcessingHost::RegisterAPONotifications(
        CAPOProcessingHost *this,
        struct IAudioProcessingObjectNotifications *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 **); // rdi
  struct CAPOProcessingHostObject *v7; // rbx
  __int64 v8; // rax
  int v9; // esi
  void *v10; // rcx
  void *v11; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  _DWORD *v17; // rax
  unsigned int i; // r15d
  __int64 v19; // rsi
  void *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  int started; // eax
  __int64 v24; // r8
  void *v25; // rcx
  unsigned int v26; // r14d
  __int64 v27; // rsi
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  void (*v34)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  LPVOID pv; // [rsp+40h] [rbp-88h] BYREF
  int (__fastcall ***v39)(_QWORD, GUID *, __int64 **); // [rsp+48h] [rbp-80h] BYREF
  __int64 *v40; // [rsp+50h] [rbp-78h] BYREF
  struct CAPOProcessingHostObject *v41; // [rsp+58h] [rbp-70h] BYREF
  void *Block; // [rsp+60h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+68h] [rbp-60h] BYREF
  __int64 p_pv; // [rsp+70h] [rbp-58h] BYREF
  __int64 v45; // [rsp+78h] [rbp-50h] BYREF
  char v46; // [rsp+80h] [rbp-48h]
  __int64 v47; // [rsp+88h] [rbp-40h] BYREF
  int v48; // [rsp+90h] [rbp-38h]
  __int64 v49[6]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  struct IAudioProcessingObjectNotifications *v51; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v52; // [rsp+E0h] [rbp+18h] BYREF
  __int64 fPending; // [rsp+E8h] [rbp+20h] BYREF

  v51 = a2;
  v39 = 0LL;
  v4 = wil::com_query_to_nothrow<IAudioProcessingObject,IAudioProcessingObjectNotifications * &>(&v51, (__int64)&v39);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      439LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)(unsigned int)v4);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v39);
    return v5;
  }
  v41 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v6 = v39;
  fPending = (__int64)v39;
  std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::find<void>(
    (_QWORD *)this + 23,
    &Context,
    (const unsigned __int8 *)&fPending);
  if ( Context == *((LPVOID *)this + 24) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      445LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x80070490LL);
    if ( this != (CAPOProcessingHost *)-144LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v41);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v39);
    return 2147943568LL;
  }
  v7 = (struct CAPOProcessingHostObject *)*((_QWORD *)Context + 3);
  v41 = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v7 + 8LL))(v7);
    v6 = v39;
  }
  if ( this != (CAPOProcessingHost *)-144LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    v6 = v39;
  }
  pv = 0LL;
  v52 = 0;
  v40 = 0LL;
  if ( (**v6)(v6, &GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0, &v40) >= 0 )
  {
    v13 = *v40;
    p_pv = (__int64)&pv;
    v45 = 0LL;
    v46 = 1;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, unsigned int *))(v13 + 40))(v40, 6LL, &v45, &v52);
    if ( v46 )
    {
      v14 = *(void **)p_pv;
      *(_QWORD *)p_pv = v45;
      if ( v14 )
      {
        CoTaskMemFree(v14);
      }
    }
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
      v15 = pv;
      pv = 0LL;
      if ( v15 )
      {
        CoTaskMemFree(v15);
      }
      goto LABEL_63;
    }
  }
  else
  {
    v8 = *(_QWORD *)a2;
    p_pv = (__int64)&pv;
    v45 = 0LL;
    v46 = 1;
    v9 = (*(__int64 (__fastcall **)(struct IAudioProcessingObjectNotifications *, __int64 *, unsigned int *))(v8 + 24))(
           a2,
           &v45,
           &v52);
    if ( v46 )
    {
      v10 = *(void **)p_pv;
      *(_QWORD *)p_pv = v45;
      if ( v10 )
      {
        CoTaskMemFree(v10);
      }
    }
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        458LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
      v16 = pv;
      pv = 0LL;
      if ( v16 )
      {
        CoTaskMemFree(v16);
      }
      goto LABEL_63;
    }
  }
  if ( !pv || !v52 )
  {
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
    v11 = pv;
    pv = 0LL;
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
    goto LABEL_15;
  }
  std::make_unique<unsigned int [0],0>(&Block, v52);
  v17 = Block;
  if ( !Block )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      466LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x8007000ELL);
    if ( Block )
    {
      operator delete[](Block);
    }
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
    v37 = pv;
    pv = 0LL;
    if ( v37 )
    {
      CoTaskMemFree(v37);
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v41);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v39);
    return 2147942414LL;
  }
  for ( i = 0; i < v52; ++i )
  {
    v19 = 32LL * i;
    v17[i] = *(_DWORD *)((char *)pv + v19);
    switch ( *(_DWORD *)((char *)pv + v19) )
    {
      case 1:
        goto LABEL_54;
      case 2:
        v21 = CAPOProcessingHost::AddEndpointPropertyChangeNotificationClient(
                this,
                (struct IMMDevice **)((char *)pv + v19 + 8),
                v7);
        if ( v21 >= 0 )
        {
          goto LABEL_57;
        }
        v22 = 480LL;
        goto LABEL_56;
      case 3:
        v21 = CAPOProcessingHost::AddAudioSystemEffectsPropertyStoreNotificationClient(
                this,
                (struct AUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v19 + 8),
                v7);
        if ( v21 >= 0 )
        {
          goto LABEL_57;
        }
        v22 = 484LL;
        goto LABEL_56;
      case 4:
LABEL_54:
        v21 = CAPOProcessingHost::AddEndpointVolumeNotificationClient(
                this,
                *(_DWORD *)((char *)pv + v19),
                (struct IMMDevice **)((char *)pv + v19 + 8),
                (__int64)v7);
        if ( v21 >= 0 )
        {
          goto LABEL_57;
        }
        v22 = 476LL;
        goto LABEL_56;
      case 5:
        v21 = CAPOProcessingHost::AddDeviceOrientationNotificationClient((_RTL_RUN_ONCE *)this, v7);
        if ( v21 >= 0 )
        {
          goto LABEL_57;
        }
        v22 = 488LL;
        goto LABEL_56;
    }
    if ( *(_DWORD *)((char *)pv + v19) != 6 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        499LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)0x80070057LL);
      if ( Block )
      {
        operator delete[](Block);
      }
      wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
      v20 = pv;
      pv = 0LL;
      if ( v20 )
      {
        CoTaskMemFree(v20);
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v41);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v39);
      return 2147942487LL;
    }
    if ( IsCaptureDevice(*(struct IMMDevice **)((char *)pv + v19 + 8)) )
    {
      v21 = CAPOProcessingHost::AddMicBoostNotificationClient(this, (struct IMMDevice **)((char *)pv + v19 + 8), v7);
      if ( v21 < 0 )
      {
        v22 = 494LL;
LABEL_56:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v22,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
          (const char *)(unsigned int)v21);
      }
    }
LABEL_57:
    v17 = Block;
  }
  started = CAPOProcessingHostObject::StartSendingNotifications((_RTL_CRITICAL_SECTION *)v7);
  v9 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      503LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)(unsigned int)started);
    if ( Block )
    {
      operator delete[](Block);
    }
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
    v25 = pv;
    pv = 0LL;
    if ( v25 )
    {
      CoTaskMemFree(v25);
    }
LABEL_63:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v41);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v39);
    return (unsigned int)v9;
  }
  v26 = 0;
  while ( 2 )
  {
    if ( v26 < v52 )
    {
      v27 = 32LL * v26;
      v28 = *(unsigned int *)((char *)pv + v27);
      if ( *(_DWORD *)((char *)pv + v27) != 1 )
      {
        if ( *(_DWORD *)((char *)pv + v27) == 2 )
        {
          v29 = QueueInitialEnhancementsEnabledNotification(
                  (struct AUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v27 + 8),
                  v7);
          if ( v29 >= 0 )
          {
            goto LABEL_81;
          }
          v30 = 514LL;
          goto LABEL_80;
        }
        if ( *(_DWORD *)((char *)pv + v27) != 4 )
        {
          if ( *(_DWORD *)((char *)pv + v27) != 5 )
          {
            if ( *(_DWORD *)((char *)pv + v27) == 6 && IsCaptureDevice(*(struct IMMDevice **)((char *)pv + v27 + 8)) )
            {
              v29 = QueueInitialMicBoostNotification(
                      (struct AUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR *)((char *)pv + v27 + 8),
                      v7);
              if ( v29 < 0 )
              {
                v30 = 522LL;
                goto LABEL_80;
              }
            }
LABEL_81:
            ++v26;
            continue;
          }
          v29 = QueueInitialDeviceOrientationNotification(v7, (__int64)pv, v24, v28);
          if ( v29 >= 0 )
          {
            goto LABEL_81;
          }
          v30 = 517LL;
LABEL_80:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v30,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
            (const char *)(unsigned int)v29);
          goto LABEL_81;
        }
      }
      v29 = QueueInitialVolumeNotification(v28, (char *)pv + v27 + 8, (__int64)v7);
      if ( v29 >= 0 )
      {
        goto LABEL_81;
      }
      v30 = 511LL;
      goto LABEL_80;
    }
    break;
  }
  Context = 0LL;
  if ( __std_init_once_begin_initialize(
         &`AudioDgTelemetryProvider::Instance'::`2'::wrapper,
         0,
         (PBOOL)&fPending,
         &Context)
    && (_DWORD)fPending )
  {
    v47 = (__int64)&`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    v48 = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v47, v33, v34);
  }
  v35 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( *v35 > 4u )
  {
    p_pv = (__int64)Block;
    LOWORD(v45) = v52;
    v49[0] = (__int64)v7;
    v47 = (__int64)v39;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperArray<4>>(
      (__int64)v35,
      byte_1400B49C8,
      v31,
      v32,
      (__int64)&v47,
      (__int64)v49,
      &p_pv);
  }
  if ( Block )
  {
    operator delete[](Block);
  }
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v40);
  v36 = pv;
  pv = 0LL;
  if ( v36 )
  {
    CoTaskMemFree(v36);
  }
LABEL_15:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v41);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v39);
  return 0LL;
}
