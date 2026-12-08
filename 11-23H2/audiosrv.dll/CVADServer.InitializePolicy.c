/*
 * XREFs of ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?DisconnectAllRenderEndpoints@CPolicyConfig@@SAXXZ
 *     ?DisconnectSessionsForTsSession@AudioSessionManagerProvider@@YAXKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEAUIAudioProcess@@PEBGPEBU_GUID@@H@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?UseAutoConvertPCMForLoopbackStreams@CEndpointCharacteristics@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     MIDL_user_allocate
 *     wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVADServer::InitializePolicy(
        CVADServer *this,
        struct IAudioProcess *a2,
        struct CEndpointCharacteristics *a3,
        const struct _GUID *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // r13d
  int v13; // r12d
  __int64 v14; // rsi
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned __int16 *v18; // rbx
  __int64 v19; // rdi
  char *v20; // rcx
  int v21; // eax
  CEndpointStoreCache *v22; // rcx
  unsigned int v23; // edi
  int EndpointStore; // eax
  _RTL_CRITICAL_SECTION *v25; // rbx
  void (__fastcall *v26)(struct IAudioDuckingManager *, _QWORD); // rdi
  unsigned int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rdx
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v35; // r8d
  struct CEndpointStore *v36; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-41h]
  unsigned __int16 *v38; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 **v39; // [rsp+58h] [rbp-31h] BYREF
  const struct _GUID *v40; // [rsp+60h] [rbp-29h]
  ATL::CStringData *v41; // [rsp+68h] [rbp-21h]
  struct _GUID v42; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  v40 = a4;
  v39 = a6;
  if ( g_ADGProcess
    && LODWORD(g_ADGProcess[2].OwningThread) == (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 40LL))(a2) )
  {
    v10 = a5 | 0x20000000;
  }
  else
  {
    v10 = a5;
  }
  v42 = *a4;
  v11 = *(_QWORD *)&v42.Data1 - *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1;
  if ( *(_QWORD *)&v42.Data1 == *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 )
  {
    v11 = *(_QWORD *)v42.Data4 - *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4;
  }
  if ( v11 )
  {
    v10 |= (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 88LL))(a2) != 0 ? 0x40200000 : 0;
  }
  v12 = v10 & 0x10000;
  v37 = v10 & 0x60000000;
  v13 = v10 & 0x10000000;
  v14 = (v10 & 0x10000000) != 0;
  if ( !(*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a3 + 56LL))(a3)
    && (v10 & 0x20000) != 0
    && ((*(unsigned __int8 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 504LL))(a2)
     || CEndpointCharacteristics::UseAutoConvertPCMForLoopbackStreams(a3)) )
  {
    v10 |= 0x80000000;
  }
  if ( (v10 & 0xA0000) == 0 )
  {
    LODWORD(v14) = (v13 != 0) + 2;
  }
  if ( !(*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a3 + 56LL))(a3) )
  {
    LODWORD(v14) = v14 | 8;
    *((_BYTE *)this + 240) = 0;
  }
  if ( (*(unsigned int (__fastcall **)(struct CEndpointCharacteristics *))(*(_QWORD *)a3 + 56LL))(a3) == 1 )
  {
    LODWORD(v14) = v14 & 0xFFFFFFFD;
    if ( !*((_BYTE *)a3 + 8236) )
    {
      *((_BYTE *)this + 240) = 0;
    }
  }
  if ( !(*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 96LL))(a2) && (v10 & 0x2000000) != 0 )
  {
    LODWORD(v14) = v14 | 0x20;
  }
  *((_DWORD *)this + 59) = v10;
  v15 = CAudioSessionInstanceId::Initialize(
          (CVADServer *)((char *)this + 48),
          a2,
          *((char **)this + 23),
          &v42,
          v12 != 0);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1140LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v15);
  }
  else
  {
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v38, (__int64)&ATL::g_strmgr);
    v17 = CAudioSessionInstanceId::ToString((__int64)this + 48, (const void **)&v38);
    v16 = v17;
    if ( v17 >= 0 )
    {
      v18 = v38;
      v41 = (ATL::CStringData *)(v38 - 12);
      v19 = (unsigned int)(*((_DWORD *)v38 - 4) + 1);
      *v39 = (unsigned __int16 *)MIDL_user_allocate(2 * v19);
      v20 = (char *)*v39;
      if ( *v39 )
      {
        *(_QWORD *)&v42.Data1 = &v39;
        v42.Data4[0] = 1;
        v21 = StringCchCopyW(v20, (unsigned int)v19, (char *)v18);
        v23 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1150LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v21);
        }
        else
        {
          v36 = 0LL;
          EndpointStore = CEndpointStoreCache::GetEndpointStore(v22, *((const unsigned __int16 **)this + 23), &v36);
          v23 = EndpointStore;
          if ( EndpointStore < 0 )
          {
            v32 = 1153LL;
          }
          else
          {
            v25 = (_RTL_CRITICAL_SECTION *)v36;
            *((_QWORD *)this + 16) = *((_QWORD *)v36 + 12);
            if ( g_DuckingManager )
            {
              v26 = *(void (__fastcall **)(struct IAudioDuckingManager *, _QWORD))(*(_QWORD *)g_DuckingManager + 48LL);
              v27 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 48LL))(a2);
              v26(g_DuckingManager, v27);
            }
            if ( v12 )
            {
              v28 = *(_QWORD *)&v40->Data1 - *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1;
              if ( *(_QWORD *)&v40->Data1 == *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 )
              {
                v28 = *(_QWORD *)v40->Data4 - *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4;
              }
              if ( !v28 )
              {
                LODWORD(v14) = v14 | 4;
              }
            }
            v29 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *))(*(_QWORD *)g_PolicyManager + 208LL))(g_PolicyManager);
            if ( v29 == 1 )
            {
              v33 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 48LL))(a2);
              AudioSessionManagerProvider::DisconnectSessionsForTsSession((AudioSessionManagerProvider *)v33, v34, v35);
            }
            else if ( v29 == 2 )
            {
              CPolicyConfig::DisconnectAllRenderEndpoints(v30);
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              WPP_SF_q(
                WPP_GLOBAL_Control->Logger,
                0xCu,
                (__int64)&WPP_09ae8f41bb453bc35d3b802f4338d8f9_Traceguids,
                this);
            }
            EndpointStore = CAudioSessionManager::CreateAudioSession(
                              *((_RTL_RUN_ONCE **)this + 16),
                              a2,
                              (const wchar_t **)this + 6,
                              v14,
                              v37,
                              *((_DWORD *)this + 10),
                              (struct CAudioSession **)this + 18);
            v23 = EndpointStore;
            if ( EndpointStore >= 0 )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v25);
              v23 = 0;
LABEL_37:
              ATL::CStringData::Release(v41);
              return v23;
            }
            v32 = 1196LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v32,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)EndpointStore);
          wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v36);
        }
        wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___(&v42);
        goto LABEL_37;
      }
      v23 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1147LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_37;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1143LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v17);
    ATL::CStringData::Release((ATL::CStringData *)(v38 - 12));
  }
  return v16;
}
