/*
 * XREFs of ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 * Callers:
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     AudioSessionManagerGetSessionForStreamSwitch
 * Callees:
 *     ??$emplace@AEAVCAudioSessionInstanceId@@AEAV?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEAVCAudioSessionInstanceId@@AEAV?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$Make@VCPerEndpointVolumeAudioSession@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPerEndpointVolumeAudioSession@@@12@XZ
 *     ??$Make@VCPerStreamVolumeAudioSession@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPerStreamVolumeAudioSession@@@12@XZ
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@PEAU32@@Z
 *     ?FindAudioSession@CAudioSessionManager@@IEAAJAEAVCAudioSessionInstanceId@@PEAPEAVCAudioSession@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?IsLinkedToProcess@CAudioSession@@QEAA_NK@Z
 *     ?NotifyActiveSession@CAudioSessionManager@@AEAAXPEAVCAudioSession@@_N@Z
 *     ?RegisterOwnerProcess@CAudioSession@@QEAAJPEAUIAudioProcess@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIAudioSessionPolicyControl@@UIAudioSessionInfo@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioSessionInfoInternal@@UIAudioSessionDuckingControl@@UIInspectable@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartInactiveTimer@CAudioSession@@QEAAXXZ
 *     ?UnregisterInternalAudioSessionNotificationClients@CAudioSessionManager@@AEAAXPEAVCAudioSession@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_cbc41e859029890b22757779477c9c18_::operator()
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CAudioSessionManager::CreateAudioSession(
        _RTL_RUN_ONCE *this,
        struct IAudioProcess *a2,
        const wchar_t **a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        struct CAudioSession **a7)
{
  const wchar_t **v7; // r12
  char v10; // r13
  _RTL_CRITICAL_SECTION *v11; // rdi
  _RTL_CRITICAL_SECTION *v12; // rbx
  CAudioSession *v13; // rsi
  int AudioSession; // eax
  int v15; // ebx
  volatile signed __int64 **v16; // rax
  CAudioSession *v17; // rdx
  CAudioSession *v18; // rcx
  volatile signed __int64 *v19; // rcx
  GUID v20; // xmm6
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  _QWORD *i; // rbx
  __int64 v28; // rcx
  struct CAudioSession *v29; // rbx
  __int64 *v30; // rax
  _DWORD *v31; // rbx
  int v32; // eax
  const char *v33; // r9
  __int64 result; // rax
  int v35; // eax
  unsigned int v36; // esi
  CAudioSession *v37; // rbx
  _RTL_CRITICAL_SECTION *v38; // r12
  int v39; // eax
  int v40; // eax
  unsigned int v41; // esi
  volatile signed __int64 **v42; // rax
  CAudioSession *v43; // rdx
  CAudioSession *v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // eax
  unsigned int v48; // edi
  CAudioSession *v49; // [rsp+50h] [rbp-F8h] BYREF
  struct CAudioSession *v50; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v51[2]; // [rsp+60h] [rbp-E8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v53; // [rsp+78h] [rbp-D0h] BYREF
  BOOL fPending[2]; // [rsp+80h] [rbp-C8h] BYREF
  struct CAudioSession **v55; // [rsp+88h] [rbp-C0h]
  CAudioSessionManager *v56[2]; // [rsp+90h] [rbp-B8h]
  char v57; // [rsp+A0h] [rbp-A8h]
  __int128 v58; // [rsp+A8h] [rbp-A0h]
  char v59; // [rsp+B8h] [rbp-90h]
  GUID v60; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v61[16]; // [rsp+D0h] [rbp-78h] BYREF
  _RTL_RUN_ONCE *v62; // [rsp+E0h] [rbp-68h] BYREF
  int v63; // [rsp+E8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  LODWORD(v53) = a4;
  v7 = a3;
  v51[0] = (__int64)a3;
  v55 = a7;
  v10 = 1;
  *a7 = 0LL;
  v11 = (_RTL_CRITICAL_SECTION *)&this[1];
  EnterCriticalSection((LPCRITICAL_SECTION)&this[1]);
  v12 = v11;
  lpCriticalSection = v11;
  v13 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  AudioSession = CAudioSessionManager::FindAudioSession((CAudioSessionManager *)this, v7, &v49);
  try
  {
    if ( AudioSession >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
        &lpCriticalSection,
        0LL);
      v37 = v49;
      v38 = (_RTL_CRITICAL_SECTION *)((char *)v49 + 544);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v49 + 544));
      *(_QWORD *)fPending = v38;
      if ( (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v37 + 1) + 32LL))((__int64)v37 + 8) != 2 )
      {
        v39 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
        if ( !CAudioSession::IsLinkedToProcess(v37, v39) )
        {
          v40 = CAudioSession::RegisterOwnerProcess(v37, a2);
          v41 = v40;
          if ( v40 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              163LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v40);
            if ( v38 )
            {
              LeaveCriticalSection(v38);
            }
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v49);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v50);
            if ( lpCriticalSection )
            {
              LeaveCriticalSection(lpCriticalSection);
            }
            return v41;
          }
        }
        *((_QWORD *)v37 + 40) = GetTickCount64();
        CAudioSession::StartInactiveTimer((PTP_TIMER **)v37);
        v13 = v37;
        v50 = v37;
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v37 + 8LL))(v37);
      }
      if ( v38 )
      {
        LeaveCriticalSection(v38);
      }
      EnterCriticalSection(v11);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
        &lpCriticalSection,
        v11);
      v12 = lpCriticalSection;
      v7 = (const wchar_t **)v51[0];
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v49);
    if ( v13 )
    {
      if ( (v53 & 0x20) != 0 )
      {
        *((_DWORD *)v13 + 102) = 1;
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
        &lpCriticalSection,
        0LL);
      v49 = 0LL;
      v15 = v53;
      if ( (v53 & 8) != 0 )
      {
        v16 = Microsoft::WRL::Details::Make<CPerStreamVolumeAudioSession,>((volatile signed __int64 **)v51);
        v17 = (CAudioSession *)*v16;
        *v16 = 0LL;
        v18 = v49;
        v49 = v17;
        if ( v18 )
        {
          (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      else
      {
        v42 = Microsoft::WRL::Details::Make<CPerEndpointVolumeAudioSession,>((volatile signed __int64 **)v51);
        v43 = (CAudioSession *)*v42;
        *v42 = 0LL;
        v44 = v49;
        v49 = v43;
        if ( v44 )
        {
          (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v44 + 16LL))(v44);
        }
      }
      v19 = (volatile signed __int64 *)v51[0];
      if ( v51[0] )
      {
        v51[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IAudioSessionPolicyControl,IAudioSessionInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioSessionInfoInternal,IAudioSessionDuckingControl,IInspectable>::Release(v19);
      }
      if ( !v49 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          221LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)0x8007000ELL);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v49);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v50);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return 2147942414LL;
      }
      v20 = GUID_00000000_0000_0000_0000_000000000000;
      if ( (v15 & 4) == 0 && !(*(unsigned __int8 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 448LL))(a2) )
      {
        v20 = *(GUID *)(*(__int64 (__fastcall **)(struct IAudioProcess *, _RTL_RUN_ONCE **, const wchar_t **))(*(_QWORD *)a2 + 464LL))(
                         a2,
                         &v62,
                         v7 + 3);
      }
      v21 = *(_QWORD *)v49;
      v60 = v20;
      v22 = (*(__int64 (__fastcall **)(CAudioSession *, _RTL_RUN_ONCE *, struct IAudioProcess *, const wchar_t **, int, unsigned int, unsigned int, GUID *))(v21 + 168))(
              v49,
              this,
              a2,
              v7,
              v15,
              a5,
              a6,
              &v60);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          245LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)v22);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v49);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v50);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return v23;
      }
      EnterCriticalSection(v11);
      *(_QWORD *)&v60.Data1 = v11;
      v50 = 0LL;
      if ( (int)CAudioSessionManager::FindAudioSession((CAudioSessionManager *)this, v7, &v50) < 0 )
      {
        std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::emplace<CAudioSessionInstanceId &,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy> &>(
          (_RTL_RUN_ONCE *)&this[6].Ptr,
          (__int64)v61,
          (const struct CAudioSessionInstanceId *)v7,
          (__int64 *)&v49);
        v51[0] = (__int64)this;
        v51[1] = (__int64)v61;
        v58 = *(_OWORD *)v51;
        v59 = 1;
        v51[0] = (__int64)this;
        v51[1] = (__int64)&v49;
        *(_OWORD *)v56 = *(_OWORD *)v51;
        v57 = 1;
        v51[0] = (__int64)this;
        fPending[0] = 0;
        if ( !InitOnceBeginInitialize(this + 37, 0, fPending, 0LL) )
        {
          wil::details::in1diag3::_Throw_GetLastError(retaddr, v24, v25, v26);
        }
        if ( fPending[0] )
        {
          v62 = this + 37;
          v63 = 4;
          lambda_cbc41e859029890b22757779477c9c18_::operator()((__int64)v51);
          InitOnceComplete(this + 37, 0, 0LL);
        }
        for ( i = this[36].Ptr; ; i = (_QWORD *)*i )
        {
          if ( !i )
          {
            CAudioSessionManager::NotifyActiveSession((CAudioSessionManager *)this, v49);
            v29 = v50;
            v13 = v49;
            v50 = v49;
            if ( v49 )
            {
              (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v49 + 8LL))(v49);
            }
            if ( v29 )
            {
              (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v29 + 16LL))(v29);
            }
            v10 = 0;
            v57 = 0;
            v59 = 0;
            v30 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                    v28,
                    _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
            v31 = (_DWORD *)v30[1];
            if ( *v31 > 4u && tlgKeywordOn(v30[1], 512LL) )
            {
              fPending[0] = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
              LODWORD(v51[0]) = v53;
              v53 = *((_QWORD *)v13 + 82);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)v31,
                (unsigned __int8 *)dword_1801917AF,
                v45,
                v46,
                (const WCHAR **)&v53,
                (__int64)v51,
                (__int64)fPending);
            }
            goto LABEL_25;
          }
          v35 = (*(__int64 (__fastcall **)(CAudioSession *, _QWORD))(*(_QWORD *)v49 + 152LL))(v49, i[1]);
          v36 = v35;
          if ( v35 < 0 )
          {
            break;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          263LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)v35);
        CAudioSessionManager::UnregisterInternalAudioSessionNotificationClients(
          v56[0],
          *(struct CAudioSession **)v56[1]);
        std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Unchecked_erase(
          v58 + 48,
          **((_QWORD ***)&v58 + 1));
        if ( v11 )
        {
          LeaveCriticalSection(v11);
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v49);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v50);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return v36;
      }
      v13 = v50;
LABEL_25:
      if ( v11 )
      {
        LeaveCriticalSection(v11);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v49);
      v12 = lpCriticalSection;
    }
    v32 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2);
    if ( CAudioSession::IsLinkedToProcess(v13, v32)
      || (v47 = CAudioSession::RegisterOwnerProcess(v13, a2), v48 = v47, v47 >= 0) )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(CAudioSession *))(*(_QWORD *)v13 + 184LL))(v13);
      }
      v50 = 0LL;
      *v55 = v13;
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v50);
      if ( v12 )
      {
        LeaveCriticalSection(v12);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        311LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v47);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v50);
      if ( v12 )
      {
        LeaveCriticalSection(v12);
      }
      result = v48;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14E,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
                           v33);
  }
  return result;
}
