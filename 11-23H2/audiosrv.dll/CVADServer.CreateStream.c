/*
 * XREFs of ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     AudioServerCreateStream
 * Callees:
 *     ??$MakeAndInitialize@VCAudioStream@@V1@AEAPEAUIAudioProcess@@_NAEAKPEAUVadServerSettings@@AEAW4SYSTEM_AUDIO_STREAM_TYPE@@AEAV?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioStream@@AEAPEAUIAudioProcess@@$$QEA_NAEAK$$QEAPEAUVadServerSettings@@AEAW4SYSTEM_AUDIO_STREAM_TYPE@@AEAV?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@@Z
 *     ??0SystemAudioStream@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??1SystemAudioStream@@QEAA@XZ
 *     ??9@YA_NAEBU_GUID@@0@Z
 *     ??I?$com_ptr_t@UIBridgeStreamInstanceProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIBridgeStreamInstanceProxy@@XZ
 *     ??I?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIMMDevice@@XZ
 *     ??I?$com_ptr_t@UISaDeviceProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUISaDeviceProxy@@XZ
 *     ??I?$com_ptr_t@UIStreamGroupProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIStreamGroupProxy@@XZ
 *     ??I?$com_ptr_t@UIStreamInstanceProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIStreamInstanceProxy@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams@@@details@wil@@QEAA_NXZ
 *     ?CreateBridgeSinkAudioClientForMicInjection@CVADServer@@AEAAJPEAUIMMDevice@@U_GUID@@_K@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GenerateStreamIdentifier@@YA_JXZ
 *     ?GetAudioResourcePriority@@YAKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@KHH@Z
 *     ?GetConnectorProcessingMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@I@Z
 *     ?GetConnectorProcessingModeCount@EffectPack@@QEAAIW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetMMDevice@CEndpointCharacteristics@@QEAAXPEAPEAUIMMDevice@@@Z
 *     ?move_to@SystemAudioStream@@QEAAJPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StreamRequiresPreStartRegistration@@YA_NPEAUIAudioStreamInfo@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zqttq_EtwEventWriteTransfer
 *     memset_0
 *     wil::details::lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___::_lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___
 *     wil::details::lambda_call__lambda_2e636c8b0c21056e5525154b5d5db667___::_lambda_call__lambda_2e636c8b0c21056e5525154b5d5db667___
 *     wil::details::lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___::_lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVADServer::CreateStream(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IMMDeviceVtbl *a4,
        struct IMMDeviceVtbl *a5,
        __int64 a6,
        struct SYSTEM_AUDIO_STREAM *a7)
{
  int *v10; // rsi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // r8d
  __int64 v20; // r9
  int v21; // esi
  __int64 v22; // r14
  __int64 v23; // r15
  __int64 v24; // r12
  int v25; // r13d
  struct IMMDeviceVtbl *v26; // r15
  struct IMMDeviceVtbl *v27; // r14
  struct IMMDevice *v28; // rsi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  int *v32; // r9
  unsigned int ConnectorProcessingModeCount; // r14d
  CAudioStream *v34; // rdi
  __int64 (__fastcall *v35)(char *, __int64 *); // rbx
  __int64 *v36; // rax
  int v37; // eax
  __int64 (__fastcall *v38)(struct IAudioResourceManager *, CEndpointCharacteristics **, __int64); // rbx
  __int64 StreamIdentifier; // rax
  int v40; // eax
  CEndpointCharacteristics *v41; // rbx
  __int64 *v42; // rax
  CAudioStream *v43; // rdi
  __int64 (__fastcall *v44)(char *, __int64 *); // rbx
  __int64 *v45; // rax
  int v46; // eax
  unsigned int *v47; // rbx
  __int64 (__fastcall *v48)(unsigned int *, __int64 *); // rdi
  __int64 *v49; // rax
  int v50; // eax
  __int64 v51; // rdx
  unsigned int v52; // edi
  __int64 v53; // rax
  struct SYSTEM_AUDIO_STREAM *v54; // rdi
  int v55; // eax
  CAudioStream *v56; // rax
  bool started; // al
  struct IMMDeviceVtbl *lpVtbl; // rbx
  CAudioStream *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // [rsp+98h] [rbp-E8h]
  __int64 v66; // [rsp+A0h] [rbp-E0h]
  int v67; // [rsp+B0h] [rbp-D0h]
  CAudioStream *v68; // [rsp+100h] [rbp-80h] BYREF
  char v69[4]; // [rsp+108h] [rbp-78h] BYREF
  _BYTE v70[4]; // [rsp+10Ch] [rbp-74h] BYREF
  __int64 v71; // [rsp+110h] [rbp-70h] BYREF
  unsigned int *v72; // [rsp+118h] [rbp-68h] BYREF
  struct IMMDevice *v73; // [rsp+120h] [rbp-60h] BYREF
  int v74[2]; // [rsp+128h] [rbp-58h] BYREF
  struct IMMDeviceVtbl *v75; // [rsp+130h] [rbp-50h]
  struct _GUID v76; // [rsp+138h] [rbp-48h] BYREF
  char v77; // [rsp+148h] [rbp-38h]
  _RTL_CRITICAL_SECTION *v78; // [rsp+150h] [rbp-30h] BYREF
  struct _GUID v79; // [rsp+158h] [rbp-28h] BYREF
  char v80; // [rsp+168h] [rbp-18h]
  CEndpointCharacteristics *v81[2]; // [rsp+170h] [rbp-10h] BYREF
  __int64 v82; // [rsp+180h] [rbp+0h]
  __int64 v83; // [rsp+188h] [rbp+8h]
  struct _GUID v84; // [rsp+190h] [rbp+10h] BYREF
  struct SYSTEM_AUDIO_STREAM *v85; // [rsp+1A0h] [rbp+20h]
  struct _GUID v86; // [rsp+1B0h] [rbp+30h] BYREF
  __int128 v87; // [rsp+1C0h] [rbp+40h] BYREF
  _BYTE v88[1296]; // [rsp+1D0h] [rbp+50h] BYREF
  _BYTE v89[1296]; // [rsp+6E0h] [rbp+560h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C48h] [rbp+AC8h]

  v75 = a4;
  *(_QWORD *)&v86.Data1 = a2;
  v73 = (struct IMMDevice *)a1;
  *(_QWORD *)&v76.Data1 = a2;
  LODWORD(v71) = a3;
  v83 = a6;
  v85 = a7;
  v10 = (int *)(a1 + 296);
  v72 = (unsigned int *)(a1 + 296);
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0zqttq_EtwEventWriteTransfer(
      *(unsigned int *)(a1 + 316),
      &VadServer_CreateStream_Task_Start,
      *(const wchar_t **)(a1 + 184),
      *v10,
      *(_DWORD *)(a1 + 304),
      *(_DWORD *)(a1 + 316),
      *(_DWORD *)(a1 + 300));
  }
  else
  {
    v72 = (unsigned int *)(a1 + 296);
  }
  v70[1] = 1;
  *(_OWORD *)v81 = 0LL;
  v82 = 0LL;
  memset_0(a7, 0, 0x4E8uLL);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v78 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  if ( !*(_DWORD *)(a1 + 160) )
  {
    v11 = -2004287487;
    v12 = 1470LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_59;
  }
  if ( *(_QWORD *)(a1 + 168) )
  {
    v11 = -2004287486;
    v12 = 1471LL;
    goto LABEL_58;
  }
  if ( a3 > 2
    || ((v13 = (unsigned int)*v10, a3) || !dword_1801878E0[3 * v13])
    && (a3 != 1 || !dword_1801878E0[3 * v13 + 1])
    && (a3 != 2 || !dword_1801878E0[3 * v13 + 2]) )
  {
    v11 = -2147024809;
    v12 = 1474LL;
    goto LABEL_58;
  }
  v68 = 0LL;
  *(_QWORD *)v74 = a1 + 248;
  *(_QWORD *)&v84.Data1 = a1 + 236;
  v69[0] = *(_DWORD *)(a1 + 232) == 1;
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)&v68);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<CAudioStream,CAudioStream,IAudioProcess * &,bool,unsigned long &,VadServerSettings *,enum SYSTEM_AUDIO_STREAM_TYPE &,ATL::CComHeapPtr<tWAVEFORMATEX> &>(
          &v68,
          (__int64 **)&v76,
          v69,
          (int *)(a1 + 236),
          (__int64 *)v74,
          (int *)&v71,
          (__int64 *)(a1 + 152));
  v11 = v14;
  if ( v14 < 0 )
  {
    v15 = 1478LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v14);
LABEL_50:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v68);
LABEL_59:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v78);
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v81);
    wil::details::lambda_call__lambda_2e636c8b0c21056e5525154b5d5db667___::_lambda_call__lambda_2e636c8b0c21056e5525154b5d5db667___(
      (__int64)v70,
      v63,
      v64);
    return (unsigned int)v11;
  }
  v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, CEndpointCharacteristics **))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                                              + 40LL))(
          g_pEndpointCharacteristicsCache,
          *(_QWORD *)(a1 + 184),
          0LL,
          0LL,
          v81);
  v11 = v14;
  if ( v14 < 0 )
  {
    v15 = 1481LL;
    goto LABEL_17;
  }
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 120LL))(a2);
  LODWORD(v71) = GetAudioResourcePriority(
                   (enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001)(a3 - 1 <= 1),
                   *v10,
                   0,
                   v16);
  SystemAudioStream::SystemAudioStream((SystemAudioStream *)v88);
  *(_QWORD *)&v76.Data1 = v88;
  *(_QWORD *)v76.Data4 = &v68;
  v79 = v76;
  v80 = 1;
  *(_QWORD *)&v76.Data1 = *(_QWORD *)(*(_QWORD *)g_AudioResourceManager + 24LL);
  v17 = *(_QWORD *)(a1 + 504);
  v18 = *(_QWORD *)(a1 + 416);
  v19 = *(_DWORD *)(a1 + 408);
  v20 = a1 + 320;
  v21 = *(_DWORD *)(a1 + 40);
  v22 = a1 + 280;
  v23 = a1 + 264;
  v24 = *(_QWORD *)(a1 + 152);
  v25 = *(_DWORD *)(a1 + 232);
  v87 = *(_OWORD *)((char *)&v73[53].lpVtbl + 4);
  v67 = v21;
  v66 = v22;
  v65 = v23;
  v26 = a5;
  v27 = v75;
  v28 = v73;
  v11 = (*(__int64 (__fastcall **)(struct IAudioResourceManager *, _QWORD, unsigned __int64, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, struct IMMDeviceVtbl *, CEndpointCharacteristics **, _DWORD, int, CAudioStream *, __int64, struct IMMDeviceVtbl *, struct IMMDeviceVtbl *, __int64, __int64, _QWORD, int, __int64, _DWORD, __int64, int, __int64, __int64, __int128 *, _BYTE *))&v76.Data1)(
          g_AudioResourceManager,
          *(_QWORD *)&v86.Data1,
          ((unsigned __int64)v68 + 8) & -(__int64)(v68 != 0LL),
          *v72,
          v73[38].lpVtbl,
          v73[47].lpVtbl,
          v73[39].lpVtbl,
          HIDWORD(v73[39].lpVtbl),
          HIDWORD(v73[47].lpVtbl),
          v73[53].lpVtbl,
          v73[49].lpVtbl,
          v73[50].lpVtbl,
          v81,
          **(_DWORD **)&v84.Data1,
          v25,
          v68,
          v24,
          v75,
          a5,
          v65,
          v66,
          *(_QWORD *)v74,
          v67,
          v83,
          v71,
          v20,
          v19,
          v18,
          v17,
          &v87,
          v88);
  if ( v11 < 0 )
  {
LABEL_49:
    wil::details::lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___::_lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___((__int64)&v79);
    SystemAudioStream::~SystemAudioStream((SystemAudioStream *)v88);
    goto LABEL_50;
  }
  v29 = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *, CAudioStream *))v28[18].lpVtbl->QueryInterface + 27))(
          v28[18].lpVtbl,
          v68);
  v11 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1541LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_49;
  }
  *(_QWORD *)&v86.Data1 = v28;
  *(_QWORD *)v86.Data4 = &v68;
  v76 = v86;
  v77 = 1;
  v80 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::GetImpl'::`2'::impl,
         v30,
         v31,
         v32) )
  {
    ConnectorProcessingModeCount = EffectPack::GetConnectorProcessingModeCount(v81[1], 0);
    if ( LODWORD(v28[53].lpVtbl)
      && (unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(v81[1], 0)
      && ConnectorProcessingModeCount > 1
      && !LODWORD(v28[51].lpVtbl) )
    {
      v71 = 0LL;
      v34 = v68;
      v35 = *(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)v68 + 1) + 184LL);
      v36 = wil::com_ptr_t<IStreamInstanceProxy,wil::err_returncode_policy>::operator&(&v71);
      v37 = v35((char *)v34 + 8, v36);
      v11 = v37;
      if ( v37 >= 0 )
      {
        SystemAudioStream::SystemAudioStream((SystemAudioStream *)v89);
        v38 = *(__int64 (__fastcall **)(struct IAudioResourceManager *, CEndpointCharacteristics **, __int64))(*(_QWORD *)g_AudioResourceManager + 104LL);
        wil::com_ptr_t<IBridgeStreamInstanceProxy,wil::err_returncode_policy>::operator&((__int64 *)&v28[71]);
        StreamIdentifier = GenerateStreamIdentifier();
        v40 = v38(g_AudioResourceManager, v81, StreamIdentifier);
        v11 = v40;
        if ( v40 >= 0 )
        {
          v73 = 0LL;
          v41 = v81[0];
          v42 = wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::operator&((__int64 *)&v73);
          CEndpointCharacteristics::GetMMDevice(v41, (struct IMMDevice **)v42);
          v72 = 0LL;
          v43 = v68;
          v44 = *(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)v68 + 1) + 112LL);
          v45 = wil::com_ptr_t<IStreamGroupProxy,wil::err_returncode_policy>::operator&((__int64 *)&v72);
          v46 = v44((char *)v43 + 8, v45);
          v11 = v46;
          if ( v46 >= 0 )
          {
            *(_QWORD *)v74 = 0LL;
            v47 = v72;
            v48 = *(__int64 (__fastcall **)(unsigned int *, __int64 *))(*(_QWORD *)v72 + 232LL);
            v49 = wil::com_ptr_t<ISaDeviceProxy,wil::err_returncode_policy>::operator&((__int64 *)v74);
            v50 = v48(v47, v49);
            v11 = v50;
            if ( v50 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v74 + 40LL))(*(_QWORD *)v74, &v87);
              v52 = 0;
              while ( 1 )
              {
                EffectPack::GetConnectorProcessingMode(v81[1], &v86, 0, v52);
                if ( operator!=(&v87, &v86) )
                {
                  v53 = (*((__int64 (__fastcall **)(struct IMMDeviceVtbl *))v28[71].lpVtbl->QueryInterface + 12))(v28[71].lpVtbl);
                  v84 = v86;
                  v50 = CVADServer::CreateBridgeSinkAudioClientForMicInjection((CVADServer *)v28, v73, &v84, v53);
                  v11 = v50;
                  if ( v50 < 0 )
                  {
                    break;
                  }
                }
                if ( ++v52 >= ConnectorProcessingModeCount )
                {
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v74);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v72);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v73);
                  SystemAudioStream::~SystemAudioStream((SystemAudioStream *)v89);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v71);
                  v26 = a5;
                  goto LABEL_45;
                }
              }
              v51 = 1588LL;
            }
            else
            {
              v51 = 1577LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v51,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)(unsigned int)v50);
            wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v74);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1574LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)(unsigned int)v46);
          }
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v72);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v73);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1567LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v40);
        }
        SystemAudioStream::~SystemAudioStream((SystemAudioStream *)v89);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1557LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v37);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v71);
      goto LABEL_48;
    }
LABEL_45:
    v27 = v75;
  }
  v54 = v85;
  v55 = SystemAudioStream::move_to((SystemAudioStream *)v88, v85);
  v11 = v55;
  if ( v55 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1595LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v55);
LABEL_48:
    wil::details::lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___::_lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___((__int64)&v76);
    goto LABEL_49;
  }
  v56 = v68;
  *((_QWORD *)v54 + 5) = *((_QWORD *)v68 + 52);
  v28[69].lpVtbl = *(struct IMMDeviceVtbl **)((char *)v56 + 416);
  started = StreamRequiresPreStartRegistration((struct IAudioStreamInfo *)(((unsigned __int64)v56 + 8) & -(__int64)(v56 != 0LL)));
  LOBYTE(v28[65].lpVtbl) = started;
  *((_DWORD *)v54 + 235) = started;
  v28[67].lpVtbl = v27;
  v28[68].lpVtbl = v26;
  lpVtbl = v28[21].lpVtbl;
  v59 = v68;
  v28[21].lpVtbl = (struct IMMDeviceVtbl *)v68;
  if ( v59 )
  {
    (*(void (__fastcall **)(CAudioStream *))(*(_QWORD *)v59 + 8LL))(v59);
  }
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IMMDeviceVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  v77 = 0;
  wil::details::lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___::_lambda_call__lambda_3536bcdc4a42b08960a322f6b0b186f2___((__int64)&v76);
  wil::details::lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___::_lambda_call__lambda_192e387dcf8e46dd73c68c7fa6747328___((__int64)&v79);
  SystemAudioStream::~SystemAudioStream((SystemAudioStream *)v88);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v68);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v78);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v81);
  wil::details::lambda_call__lambda_2e636c8b0c21056e5525154b5d5db667___::_lambda_call__lambda_2e636c8b0c21056e5525154b5d5db667___(
    (__int64)v70,
    v60,
    v61);
  return 0LL;
}
