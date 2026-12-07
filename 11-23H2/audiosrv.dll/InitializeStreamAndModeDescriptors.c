/*
 * XREFs of ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J6PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N_N_N66W4_BridgeStreamProperties@@6PEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateMicInjectionBridgeSourceStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@_JPEBUtWAVEFORMATEX@@PEAUIStreamInstanceProxy@@PEAPEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2PEAUIProcessSubmixProxy@@U8@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$?4U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@$0A@@?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4U?$default_delete@UMODE_PARAMS@@@std@@$0A@@?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$copy_to@UIMMDevice@@@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIMMDevice@@@Z
 *     ??$try_copy@UIApoAcousticEchoCancellation@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAcousticEchoCancellation@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??$try_copy@UIApoAuxiliaryInputConfiguration@@@?$com_ptr_t@UIAudioProcessingObject@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIApoAuxiliaryInputConfiguration@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UAUDIO_NOTIFICATION_BLOCK@@U?$default_delete@UAUDIO_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams@@@details@wil@@QEAA_NXZ
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetContainerProperty@@YAJU_GUID@@AEBU_tagpropertykey@@PEAU1@@Z
 *     ?GetLfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsGetDefaultSpatialRenderingModePresent
 *     memset_0
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall InitializeStreamAndModeDescriptors(
        struct IAudioProcessingObject *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a5,
        _QWORD *a6,
        __int64 a7,
        _OWORD *a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        IID *a15,
        __int64 a16,
        GUID *a17,
        __int64 a18,
        __int64 a19,
        char a20,
        char a21,
        unsigned __int8 a22,
        char a23,
        __int64 a24,
        __int64 a25,
        int a26,
        __int64 a27,
        _QWORD *a28,
        __int64 **a29)
{
  unsigned int v29; // edi
  int v31; // r12d
  struct IAudioProcessingObject *v32; // r15
  IID *v33; // rsi
  unsigned int *v34; // rbx
  struct IAudioProcessingObject v35; // rcx
  __int64 v36; // r8
  int *v37; // r9
  bool v38; // al
  unsigned int v39; // edi
  __int64 v40; // rdx
  unsigned int *v41; // rax
  __int64 v42; // r8
  int *v43; // r9
  __int64 v44; // rcx
  unsigned int v45; // edx
  int v46; // eax
  EffectPack *v47; // rcx
  int Lfx; // eax
  __int64 v49; // rdx
  void *v50; // rcx
  __int64 v51; // rax
  void *v52; // rcx
  unsigned int v53; // r12d
  unsigned int *v54; // rax
  __int64 v55; // rdi
  unsigned int *v56; // rax
  unsigned int v57; // edx
  GUID v58; // xmm0
  void *v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rdi
  unsigned int *v62; // rax
  __int64 v63; // rcx
  unsigned int v64; // r15d
  int v65; // edi
  unsigned int v66; // ecx
  __int64 v67; // rdx
  void *v68; // rcx
  GUID *v69; // rax
  __int128 v70; // xmm2
  __int128 v71; // xmm3
  __int64 v72; // xmm0_8
  BOOL v74; // eax
  int StreamEffect; // eax
  __int64 v76; // rax
  void *v77; // rcx
  unsigned int v78; // esi
  __int64 v79; // rdi
  unsigned int *v80; // rax
  unsigned int v81; // r8d
  unsigned int v82; // edx
  __int64 v83; // rdx
  unsigned int *v84; // rax
  void *v85; // rcx
  int ContainerProperty; // eax
  __int64 v87; // rdx
  IID *v88; // rsi
  int ModeEffect; // eax
  __int64 v90; // r9
  __int64 v91; // rdx
  void *v92; // rcx
  __int64 v93; // rax
  void *v94; // rcx
  int v95; // r13d
  char CanProcessingModeBeParameterized; // r12
  unsigned int v97; // r15d
  char *v98; // rax
  char *v99; // rdi
  unsigned int v100; // edx
  unsigned int v101; // ecx
  struct _GUID *v102; // r13
  __int64 *v103; // rax
  __int64 *v104; // rsi
  EffectPack *lpVtbl; // rcx
  int v106; // eax
  void *v107; // rcx
  unsigned int *v108; // rax
  struct ICompositeSystemEffect *v110; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v112; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v113; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v114; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v115; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v116; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v117; // [rsp+7Ch] [rbp-8Ch] BYREF
  char *v118; // [rsp+80h] [rbp-88h] BYREF
  struct IAudioProcessingObject *v119[2]; // [rsp+88h] [rbp-80h] BYREF
  IID rclsid; // [rsp+98h] [rbp-70h] BYREF
  char v121; // [rsp+A8h] [rbp-60h]
  struct IAudioProcessingObject *v122; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int *v123; // [rsp+C0h] [rbp-48h]
  struct _GUID v124; // [rsp+C8h] [rbp-40h] BYREF
  char v125; // [rsp+D8h] [rbp-30h]
  struct _GUID v126; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD *v127; // [rsp+F8h] [rbp-10h]
  __int64 v128; // [rsp+100h] [rbp-8h] BYREF
  __int64 **v129; // [rsp+108h] [rbp+0h]
  CLSID pClsid; // [rsp+110h] [rbp+8h] BYREF
  char v131; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v29 = a4;
  LODWORD(v118) = a4;
  v31 = a2;
  LODWORD(v114) = a2;
  v32 = a1;
  v122 = a1;
  *(_QWORD *)&v126.Data1 = a7;
  v33 = a15;
  *(_QWORD *)&rclsid.Data1 = a15;
  v127 = a28;
  v129 = a29;
  v34 = 0LL;
  v123 = 0LL;
  v113 = 0LL;
  v35.lpVtbl = a1->lpVtbl;
  v128 = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::copy_to<IMMDevice>(
    (__int64 *)&v35.lpVtbl->GetRegistrationProperties,
    &v128);
  if ( !a28 )
  {
    goto LABEL_127;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::GetImpl'::`2'::impl,
         0LL,
         v36,
         v37) )
  {
    v38 = a5 != eLoopbackConnector && !a22;
  }
  else
  {
    v38 = a5 != eLoopbackConnector;
  }
  if ( (a3 & 0x800000) != 0 )
  {
    if ( v31 )
    {
      v39 = -2147418113;
      v40 = 273LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v39);
LABEL_139:
      std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>(&v113);
      goto LABEL_178;
    }
    v41 = (unsigned int *)CoTaskMemAlloc(0x15CuLL);
    v34 = v41;
    v123 = v41;
    if ( !v41 )
    {
      v39 = -2147024882;
      v40 = 278LL;
      goto LABEL_14;
    }
    memset_0(v41, 0, 0x15CuLL);
    v34[34] = a3;
    v44 = v34[82];
    v34[40] = 1;
    *(GUID *)&v34[4 * v44 + 83] = GUID_fed4acc3_87c9_45e9_a026_5b59a855e687;
    ++v34[82];
    v34[1] = 1;
    goto LABEL_76;
  }
  if ( v31 || (a5 & 0xFFFFFFFC) != 0 || a5 == eOffloadConnector )
  {
    v115 = 0LL;
    LODWORD(v114) = 0;
    if ( a5 != eOffloadConnector || v31 )
    {
      v84 = (unsigned int *)CoTaskMemAlloc(0x160uLL);
      v34 = v84;
      v123 = v84;
      if ( v84 )
      {
        memset_0(v84, 0, 0x160uLL);
        *v34 = v29;
        v34[34] = a3;
        goto LABEL_109;
      }
      v39 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        496LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
    }
    else
    {
      v110 = 0LL;
      v124 = *(struct _GUID *)*(_QWORD *)&v126.Data1;
      StreamEffect = EffectPack::GetStreamEffect((EffectPack *)v32[1].lpVtbl, &v124, 0, 1, &v110, 0LL, 0LL);
      v39 = StreamEffect;
      if ( StreamEffect < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          462LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)(unsigned int)StreamEffect);
        wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
        v50 = v115;
        v115 = 0LL;
        goto LABEL_137;
      }
      if ( v110 )
      {
        v76 = *(_QWORD *)v110;
        *(_QWORD *)&pClsid.Data1 = &v115;
        *(_QWORD *)pClsid.Data4 = 0LL;
        v131 = 1;
        (*(void (__fastcall **)(struct ICompositeSystemEffect *, __int64 *, unsigned __int8 *))(v76 + 32))(
          v110,
          &v114,
          pClsid.Data4);
        if ( v131 )
        {
          v77 = **(void ***)&pClsid.Data1;
          **(_QWORD **)&pClsid.Data1 = *(_QWORD *)pClsid.Data4;
          if ( v77 )
          {
            CoTaskMemFree(v77);
          }
        }
      }
      v78 = v114;
      v79 = 16LL * (unsigned int)v114;
      v80 = (unsigned int *)CoTaskMemAlloc(v79 + 332);
      v34 = v80;
      v123 = v80;
      if ( v80 )
      {
        memset_0(v80, 0, v79 + 332);
        *v34 = 0;
        v34[34] = a3;
        *((_QWORD *)v34 + 18) = 0LL;
        v34[82] = 0;
        v34[40] = 0;
        v81 = 0;
        v82 = 0;
        if ( (_DWORD)v114 )
        {
          while ( v82 <= 0x1F )
          {
            v34[40] |= 1 << v82;
            *(_OWORD *)&v34[4 * v82 + 83] = *((_OWORD *)v115 + v81);
            v82 = v34[82] + 1;
            v34[82] = v82;
            if ( ++v81 >= (unsigned int)v114 )
            {
              goto LABEL_101;
            }
          }
          v83 = 480LL;
LABEL_103:
          v39 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v83,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)0x8000FFFFLL);
          wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
          v59 = v115;
          v115 = 0LL;
          goto LABEL_46;
        }
LABEL_101:
        v34[1] = 0;
        if ( v82 > v78 )
        {
          v83 = 488LL;
          goto LABEL_103;
        }
        wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
        v33 = *(IID **)&rclsid.Data1;
LABEL_109:
        v85 = v115;
        v115 = 0LL;
        if ( v85 )
        {
          CoTaskMemFree(v85);
        }
LABEL_76:
        *(_OWORD *)(v34 + 41) = *(_OWORD *)*(_QWORD *)&v126.Data1;
        *(_OWORD *)(v34 + 45) = *a8;
        v34[2] = a5;
        *((_QWORD *)v34 + 16) = a10;
        v34[30] = *(unsigned __int16 *)(a10 + 16) + 18;
        *((_QWORD *)v34 + 3) = a12;
        *((_QWORD *)v34 + 4) = a13;
        v34[3] = a9;
        *((_QWORD *)v34 + 2) = a14;
        v69 = &GUID_00000000_0000_0000_0000_000000000000;
        if ( a17 )
        {
          v69 = a17;
        }
        *((GUID *)v34 + 3) = *v69;
        v70 = *(_OWORD *)(a18 + 16);
        v71 = *(_OWORD *)(a18 + 32);
        v72 = *(_QWORD *)(a18 + 48);
        *(_OWORD *)(v34 + 50) = *(_OWORD *)a18;
        *(_OWORD *)(v34 + 54) = v70;
        *(_OWORD *)(v34 + 58) = v71;
        *((_QWORD *)v34 + 31) = v72;
        *((_QWORD *)v34 + 14) = a19;
        v34[76] = a26;
        if ( a26 != 2 )
        {
          a27 = 0LL;
        }
        *((_QWORD *)v34 + 39) = a27;
        v34[70] = v31 == 1;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::GetImpl'::`2'::impl,
               0LL,
               v42,
               v43) )
        {
          v34[80] = a22;
        }
        v74 = ((_DWORD)v118 != 2 || a5) && (!a22 || a26 != 2);
        v34[81] = v74;
        *((GUID *)v34 + 4) = GUID_00000000_0000_0000_0000_000000000000;
        if ( v33
          && (*(_QWORD *)&v33->Data1 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
           || *(_QWORD *)v33->Data4 != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
        {
          rclsid = *v33;
          ContainerProperty = GetContainerProperty(&rclsid, &PKEY_Audio_CPMemoryManager, (struct _GUID *)v34 + 4);
          v39 = ContainerProperty;
          if ( ContainerProperty < 0 )
          {
            v87 = 535LL;
LABEL_117:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v87,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)ContainerProperty);
            goto LABEL_48;
          }
        }
        *((GUID *)v34 + 5) = GUID_00000000_0000_0000_0000_000000000000;
        if ( v33
          && (*(_QWORD *)&v33->Data1 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
           || *(_QWORD *)v33->Data4 != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
        {
          rclsid = *v33;
          ContainerProperty = GetContainerProperty(&rclsid, &PKEY_Audio_CPEventManager, (struct _GUID *)v34 + 5);
          v39 = ContainerProperty;
          if ( ContainerProperty < 0 )
          {
            v87 = 542LL;
            goto LABEL_117;
          }
        }
        if ( a16
          && (*(_QWORD *)a16 != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
           || *(_QWORD *)(a16 + 8) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4) )
        {
          *((_OWORD *)v34 + 6) = *(_OWORD *)a16;
        }
LABEL_127:
        v112 = 0LL;
        v117 = 0;
        v119[0] = 0LL;
        v110 = 0LL;
        v88 = *(IID **)&v126.Data1;
        rclsid = *(IID *)*(_QWORD *)&v126.Data1;
        ModeEffect = EffectPack::GetModeEffect((EffectPack *)v32[1].lpVtbl, &rclsid, 0, a5, &v110, v119, 0LL);
        v39 = ModeEffect;
        if ( ModeEffect < 0 )
        {
          v90 = (unsigned int)ModeEffect;
          v91 = 556LL;
LABEL_129:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v91,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)v90);
LABEL_130:
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v119);
LABEL_131:
          v92 = v112;
          v112 = 0LL;
LABEL_132:
          if ( v92 )
          {
            CoTaskMemFree(v92);
          }
          wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
          goto LABEL_176;
        }
        v39 = 0;
        if ( v110 )
        {
          v93 = *(_QWORD *)v110;
          *(_QWORD *)&rclsid.Data1 = &v112;
          *(_QWORD *)rclsid.Data4 = 0LL;
          v121 = 1;
          (*(void (__fastcall **)(struct ICompositeSystemEffect *, unsigned int *, unsigned __int8 *))(v93 + 32))(
            v110,
            &v117,
            rclsid.Data4);
          if ( v121 )
          {
            v94 = **(void ***)&rclsid.Data1;
            **(_QWORD **)&rclsid.Data1 = *(_QWORD *)rclsid.Data4;
            if ( v94 )
            {
              CoTaskMemFree(v94);
            }
          }
        }
        if ( (a3 & 0x800000) == 0 && !a22 )
        {
          if ( v31 )
          {
            goto LABEL_171;
          }
          if ( (a5 & 0xFFFFFFFC) != 0 )
          {
            goto LABEL_171;
          }
          if ( a5 == eLoopbackConnector )
          {
            goto LABEL_171;
          }
          v95 = (int)v118;
          if ( (_DWORD)v118 == 2 )
          {
            goto LABEL_171;
          }
          rclsid = *v88;
          CanProcessingModeBeParameterized = EffectPack::CanProcessingModeBeParameterized(
                                               (EffectPack *)v32[1].lpVtbl,
                                               &rclsid,
                                               a5);
          if ( !CanProcessingModeBeParameterized
            && (*a6 != *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1
             || a6[1] != *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4
             || !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64 *)v32[1].lpVtbl, a5, 0)) )
          {
            goto LABEL_171;
          }
          v97 = 1;
          if ( v117 > 1 )
          {
            v97 = v117;
          }
          v98 = (char *)operator new[](16 * (v97 + 4LL), (const struct std::nothrow_t *)&std::nothrow);
          v99 = v98;
          v118 = v98;
          if ( v98 )
          {
            memset_0(v98, 0, 16 * (v97 + 4LL));
            *(_DWORD *)v99 = v95;
            *((_DWORD *)v99 + 1) = 0;
            *((_DWORD *)v99 + 15) = 0;
            v100 = 0;
            if ( v117 )
            {
              v101 = 0;
              while ( v101 <= 0x1F )
              {
                *((_DWORD *)v99 + 8) |= 1 << v101;
                *(_OWORD *)&v99[16 * (*((_DWORD *)v99 + 15))++ + 64] = *((_OWORD *)v112 + v100);
                v101 = *((_DWORD *)v99 + 15);
                if ( ++v100 >= v117 )
                {
                  goto LABEL_161;
                }
              }
              v39 = -2147418113;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                600LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                (const char *)0x8000FFFFLL);
              goto LABEL_163;
            }
LABEL_161:
            v102 = *(struct _GUID **)&v126.Data1;
            *(_OWORD *)(v99 + 36) = *(_OWORD *)*(_QWORD *)&v126.Data1;
            wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAuxiliaryInputConfiguration>(
              (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))v119,
              &rclsid);
            *((_DWORD *)v99 + 13) = *(_QWORD *)&rclsid.Data1 != 0LL;
            wil::com_ptr_t<IAudioProcessingObject,wil::err_returncode_policy>::try_copy<IApoAcousticEchoCancellation>(
              (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))v119,
              &v124);
            *((_DWORD *)v99 + 14) = *(_QWORD *)&v124.Data1 != 0LL;
            if ( *((_DWORD *)v99 + 15) > v97 )
            {
              v39 = -2147418113;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                615LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                (const char *)0x8000FFFFLL);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v124);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&rclsid);
LABEL_163:
              std::unique_ptr<AUDIO_NOTIFICATION_BLOCK>::~unique_ptr<AUDIO_NOTIFICATION_BLOCK>((void **)&v118);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v119);
              goto LABEL_131;
            }
            *((_QWORD *)v99 + 2) = a11;
            *((_DWORD *)v99 + 2) = *(unsigned __int16 *)(a11 + 16) + 18;
            v103 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v104 = v103;
            v39 = 0;
            if ( v103 )
            {
              v113 = v103;
              *(_OWORD *)v103 = 0LL;
              if ( CanProcessingModeBeParameterized )
              {
                lpVtbl = (EffectPack *)v122[1].lpVtbl;
                v122 = 0LL;
                *v103 = 0LL;
                v126 = *v102;
                v106 = EffectPack::GetModeEffect(
                         lpVtbl,
                         &v126,
                         1u,
                         a5,
                         (struct ICompositeSystemEffect **)v103,
                         &v122,
                         0LL);
                v39 = v106;
                if ( v106 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    627LL,
                    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                    (const char *)(unsigned int)v106);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v122);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v124);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&rclsid);
                  std::unique_ptr<AUDIO_NOTIFICATION_BLOCK>::~unique_ptr<AUDIO_NOTIFICATION_BLOCK>((void **)&v118);
                  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v119);
                  v92 = v112;
                  v112 = 0LL;
                  goto LABEL_132;
                }
                wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v122);
                v39 = 0;
              }
              std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::operator=<std::default_delete<AUDIO_DEVICE_MODE_DESCRIPTOR>,0>(
                (void **)v104 + 1,
                (void **)&v118);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v124);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&rclsid);
              std::unique_ptr<AUDIO_NOTIFICATION_BLOCK>::~unique_ptr<AUDIO_NOTIFICATION_BLOCK>((void **)&v118);
              goto LABEL_171;
            }
            v113 = 0LL;
            v39 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              620LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)0x8007000ELL);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v124);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&rclsid);
          }
          else
          {
            v39 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              592LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)0x8007000ELL);
          }
          std::unique_ptr<AUDIO_NOTIFICATION_BLOCK>::~unique_ptr<AUDIO_NOTIFICATION_BLOCK>((void **)&v118);
          goto LABEL_130;
        }
        if ( v31 )
        {
          v39 = -2147418113;
          v90 = 2147549183LL;
          v91 = 566LL;
          goto LABEL_129;
        }
LABEL_171:
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v119);
        v107 = v112;
        v112 = 0LL;
        if ( v107 )
        {
          CoTaskMemFree(v107);
        }
        wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
        if ( v127 )
        {
          v108 = v34;
          v34 = 0LL;
          *v127 = v108;
        }
        std::unique_ptr<MODE_PARAMS>::operator=<std::default_delete<MODE_PARAMS>,0>(v129, &v113);
LABEL_176:
        std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>(&v113);
        if ( v34 )
        {
          goto LABEL_177;
        }
        goto LABEL_178;
      }
      v39 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        469LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
      wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
    }
    v50 = v115;
    v115 = 0LL;
    goto LABEL_137;
  }
  pv = 0LL;
  v45 = 0;
  v116 = 0;
  if ( v38 )
  {
    v110 = 0LL;
    v46 = EffectPack::EndpointConnectorSupportsProcessingModes((EffectPack *)v32[1].lpVtbl, a5);
    v47 = (EffectPack *)v32[1].lpVtbl;
    if ( v46 )
    {
      v110 = 0LL;
      v124 = *(struct _GUID *)*(_QWORD *)&v126.Data1;
      Lfx = EffectPack::GetStreamEffect(v47, &v124, 0, a5, &v110, 0LL, 0LL);
      v39 = Lfx;
      if ( Lfx < 0 )
      {
        v49 = 312LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v49,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)(unsigned int)Lfx);
        wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
LABEL_23:
        v50 = pv;
        pv = 0LL;
        goto LABEL_137;
      }
    }
    else
    {
      v110 = 0LL;
      Lfx = EffectPack::GetLfx(v47, a5, &v110, 0LL);
      v39 = Lfx;
      if ( Lfx < 0 )
      {
        v49 = 317LL;
        goto LABEL_22;
      }
    }
    if ( v110 )
    {
      v51 = *(_QWORD *)v110;
      *(_QWORD *)&v124.Data1 = &pv;
      *(_QWORD *)v124.Data4 = 0LL;
      v125 = 1;
      (*(void (__fastcall **)(struct ICompositeSystemEffect *, unsigned int *, unsigned __int8 *))(v51 + 32))(
        v110,
        &v116,
        v124.Data4);
      if ( v125 )
      {
        v52 = **(void ***)&v124.Data1;
        **(_QWORD **)&v124.Data1 = *(_QWORD *)v124.Data4;
        if ( v52 )
        {
          CoTaskMemFree(v52);
        }
      }
    }
    wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v110);
    v45 = v116;
    v29 = (unsigned int)v118;
  }
  if ( v29 )
  {
    if ( v29 != 1 )
    {
      if ( v29 != 2 )
      {
        v39 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          449LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)0x80070057LL);
        goto LABEL_23;
      }
      v53 = 3;
      v54 = (unsigned int *)CoTaskMemAlloc(0x17CuLL);
      v34 = v54;
      v123 = v54;
      if ( v54 )
      {
        memset_0(v54, 0, 0x17CuLL);
        *v34 = (a5 != eLoopbackConnector) + 1;
        v34[34] = a3;
        v34[82] = 3;
        *(GUID *)(v34 + 83) = GUID_07252659_bb6b_4b79_b78b_623f6699a579;
        *(GUID *)(v34 + 87) = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
        *(GUID *)(v34 + 91) = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
        v34[40] = 0;
LABEL_69:
        v34[1] = a3 >> 31;
        if ( v34[82] > v53 )
        {
          v67 = 453LL;
          goto LABEL_72;
        }
        v68 = pv;
        pv = 0LL;
        if ( v68 )
        {
          CoTaskMemFree(v68);
        }
        v31 = v114;
        goto LABEL_76;
      }
      v39 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        432LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
      v50 = pv;
      pv = 0LL;
LABEL_137:
      if ( v50 )
      {
        CoTaskMemFree(v50);
      }
      goto LABEL_139;
    }
    v53 = v45 + 2;
    v55 = 16LL * (v45 + 2);
    v56 = (unsigned int *)CoTaskMemAlloc(v55 + 332);
    v34 = v56;
    v123 = v56;
    if ( v56 )
    {
      memset_0(v56, 0, v55 + 332);
      *v34 = 1;
      v34[34] = a3;
      *((_QWORD *)v34 + 18) = 0LL;
      v34[40] = 0;
      v34[82] = 0;
      *((_QWORD *)v34 + 33) = a24;
      *((_QWORD *)v34 + 34) = a25;
      if ( a23 )
      {
        *((_QWORD *)v34 + 32) = a19;
      }
      v42 = 0LL;
      v57 = 0;
      if ( v116 )
      {
        while ( v57 <= 0x1F )
        {
          v34[40] |= 1 << v57;
          *(_OWORD *)&v34[4 * v57 + 83] = *((_OWORD *)pv + (unsigned int)v42);
          v57 = v34[82] + 1;
          v34[82] = v57;
          v42 = (unsigned int)(v42 + 1);
          if ( (unsigned int)v42 >= v116 )
          {
            goto LABEL_44;
          }
        }
        v39 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          413LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)0x8000FFFFLL);
        v59 = pv;
        pv = 0LL;
        goto LABEL_46;
      }
LABEL_44:
      *(GUID *)&v34[4 * v57 + 83] = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
      ++v34[82];
      v58 = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
LABEL_68:
      *(GUID *)&v34[4 * v34[82]++ + 83] = v58;
      goto LABEL_69;
    }
    v60 = 397LL;
LABEL_88:
    v39 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v60,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)0x8007000ELL);
    v50 = pv;
    pv = 0LL;
    goto LABEL_137;
  }
  v53 = v45 + 4;
  v61 = 16LL * (v45 + 4);
  v62 = (unsigned int *)CoTaskMemAlloc(v61 + 332);
  v34 = v62;
  v123 = v62;
  if ( !v62 )
  {
    v60 = 331LL;
    goto LABEL_88;
  }
  memset_0(v62, 0, v61 + 332);
  *v34 = 0;
  v34[34] = a3;
  *((_QWORD *)v34 + 18) = 0LL;
  v34[82] = 0;
  v34[40] = 0;
  if ( a21 )
  {
    v63 = v34[82];
    v34[40] = 1;
    *(GUID *)&v34[4 * v63 + 83] = GUID_7bf2a436_2a30_4797_90ee_0f66b8426d75;
    ++v34[82];
    goto LABEL_64;
  }
  v64 = 0;
  if ( !v116 )
  {
LABEL_63:
    v32 = v122;
LABEL_64:
    *(GUID *)&v34[4 * v34[82]++ + 83] = GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba;
    *(GUID *)&v34[4 * v34[82]++ + 83] = GUID_06587e71_f043_403a_bf49_cb591ba6e103;
    *(GUID *)&v34[4 * v34[82]++ + 83] = GUID_07252659_bb6b_4b79_b78b_623f6699a579;
    if ( a21 || !a20 || CoGetPSClsid(&GUID_5849e670_4969_44de_8904_75ed892b627e, &pClsid) < 0 )
    {
      goto LABEL_69;
    }
    v58 = GUID_e3eff23b_5360_40a1_8e7b_506b6283b5d4;
    goto LABEL_68;
  }
  while ( 1 )
  {
    if ( *((_QWORD *)pv + 2 * v64) == *(_QWORD *)&GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data1
      && *((_QWORD *)pv + 2 * v64 + 1) == *(_QWORD *)GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data4 )
    {
      if ( IsGetDefaultSpatialRenderingModePresent() )
      {
        if ( RpcImpersonateClient(0LL) >= 0 )
        {
          v65 = IsVirtualSurroundAllowedForProcess(a9);
          RpcRevertToSelf();
          if ( !v65 )
          {
            goto LABEL_61;
          }
        }
      }
    }
    v66 = v34[82];
    if ( v66 > 0x1F )
    {
      break;
    }
    v34[40] |= 1 << v66;
    *(_OWORD *)&v34[4 * v66 + 83] = *((_OWORD *)pv + v64);
    ++v34[82];
LABEL_61:
    if ( ++v64 >= v116 )
    {
      v33 = *(IID **)&rclsid.Data1;
      goto LABEL_63;
    }
  }
  v67 = 366LL;
LABEL_72:
  v39 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v67,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)0x8000FFFFLL);
  v59 = pv;
  pv = 0LL;
LABEL_46:
  if ( v59 )
  {
    CoTaskMemFree(v59);
  }
LABEL_48:
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>(&v113);
LABEL_177:
  CoTaskMemFree(v34);
LABEL_178:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v128);
  return v39;
}
