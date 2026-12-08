/*
 * XREFs of ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@PEBU_GUID@@5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@444333@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetContainerProperty@@YAJU_GUID@@AEBU_tagpropertykey@@PEAU1@@Z
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetRawModePostMixEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateDeviceConnectorModeToStreamingConnectorMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U2@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_338c5a87c6401d6720218a0d940499a1_::operator()
 *     _lambda_e72ea104e27d0cd9bc9cee0aa5c76822_::operator()
 *     _lambda_f480b84b659de4110470f7eacc720072_::operator()
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CreateSaDevice(
        EffectPack **a1,
        enum _AUDCLNT_SHAREMODE a2,
        unsigned int a3,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a4,
        struct _GUID *a5,
        struct _GUID *a6,
        __int64 a7,
        __int64 a8,
        const struct tWAVEFORMATEX *a9,
        const struct tWAVEFORMATEX *a10,
        struct _GUID *a11,
        const struct _GUID *a12,
        const struct _GUID *a13,
        struct IAudioDeviceGraph **a14)
{
  const struct _GUID *v15; // r14
  struct ICompositeSystemEffect *v16; // rdi
  struct ICompositeSystemEffect *v17; // rbx
  unsigned int v18; // esi
  _BOOL8 v19; // r12
  struct IVolumeProvider *v20; // r14
  __int64 (__fastcall *v21)(struct IVolumeProvider *, _QWORD, __int64 *); // rsi
  int v22; // eax
  unsigned int v23; // esi
  char v24; // al
  int v25; // eax
  EffectPack *v26; // rcx
  struct IAudioProcessingObject *v27; // rsi
  struct _GUID *v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  void *v33; // rcx
  int v34; // edx
  int v35; // eax
  SIZE_T v36; // rbx
  void *v37; // rax
  int ContainerProperty; // ebx
  const struct tWAVEFORMATEX *v39; // rdi
  IID *p_rclsid; // rax
  BOOL v41; // eax
  enum _AUDCLNT_SHAREMODE v42; // r13d
  BOOL v43; // ecx
  const struct _GUID *v44; // rcx
  int v45; // edi
  LPVOID v46; // rdx
  __int64 v47; // r8
  int v48; // eax
  IUnknown *v49; // rax
  void *v50; // rcx
  void *v51; // rcx
  void *v52; // rcx
  __int32 v54; // r9d
  struct IAudioProcessingObject *v55; // r14
  __int64 v56; // rax
  void *v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rax
  int v63; // ebx
  int v64; // r8d
  int v65; // eax
  unsigned int v66; // edi
  _DWORD *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  char v72; // [rsp+78h] [rbp-88h] BYREF
  char v73; // [rsp+79h] [rbp-87h] BYREF
  char v74; // [rsp+7Ah] [rbp-86h] BYREF
  char v75; // [rsp+7Bh] [rbp-85h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v76; // [rsp+80h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *pProxy; // [rsp+90h] [rbp-70h] BYREF
  char v79; // [rsp+98h] [rbp-68h] BYREF
  char v80; // [rsp+99h] [rbp-67h] BYREF
  char v81; // [rsp+9Ah] [rbp-66h] BYREF
  char v82; // [rsp+9Bh] [rbp-65h] BYREF
  enum _AUDCLNT_SHAREMODE v83; // [rsp+9Ch] [rbp-64h] BYREF
  int v84; // [rsp+A0h] [rbp-60h] BYREF
  int v85; // [rsp+A4h] [rbp-5Ch] BYREF
  enum _AUDCLNT_SHAREMODE v86; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v87; // [rsp+ACh] [rbp-54h] BYREF
  struct IAudioProcessingObject *v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  struct IAudioProcessingObject *v90; // [rsp+C0h] [rbp-40h] BYREF
  struct ICompositeSystemEffect *v91; // [rsp+C8h] [rbp-38h] BYREF
  struct ICompositeSystemEffect *v92; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v94; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v95; // [rsp+E8h] [rbp-18h] BYREF
  struct _GUID v96; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID *p_pv; // [rsp+100h] [rbp+0h]
  char *v98; // [rsp+108h] [rbp+8h]
  char *v99; // [rsp+110h] [rbp+10h]
  char *v100; // [rsp+118h] [rbp+18h]
  struct ICompositeSystemEffect *v101; // [rsp+120h] [rbp+20h] BYREF
  struct _GUID *v102; // [rsp+128h] [rbp+28h]
  struct IAudioDeviceGraph **v103; // [rsp+130h] [rbp+30h]
  IID rclsid; // [rsp+140h] [rbp+40h] BYREF
  LPVOID *v105; // [rsp+150h] [rbp+50h]
  struct _GUID v106; // [rsp+160h] [rbp+60h] BYREF
  LPVOID *v107; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v87 = a3;
  v83 = a2;
  v76 = a4;
  v102 = a6;
  *(_QWORD *)&rclsid.Data1 = a9;
  v15 = a12;
  *(_QWORD *)&v106.Data1 = a12;
  v103 = a14;
  v75 = 0;
  v74 = 0;
  v73 = 0;
  v72 = 0;
  v16 = 0LL;
  v92 = 0LL;
  v17 = 0LL;
  v91 = 0LL;
  v95 = 0LL;
  v86 = AUDCLNT_SHAREMODE_SHARED;
  v94 = 0LL;
  v85 = 0;
  v18 = 0;
  v89 = 0LL;
  if ( a4 == eLoopbackConnector )
  {
    v84 = 1;
  }
  else
  {
    v84 = (*(__int64 (__fastcall **)(EffectPack *))(*(_QWORD *)*a1 + 56LL))(*a1);
    a4 = v76;
    a2 = v83;
  }
  LODWORD(v19) = 0;
  if ( a4 )
  {
    v54 = a4 - 1;
    if ( v54 )
    {
      if ( (unsigned int)(v54 - 1) > 1 )
      {
        goto LABEL_33;
      }
    }
  }
  if ( a2 )
  {
    goto LABEL_33;
  }
  v20 = g_pVolumeProvider;
  v21 = *(__int64 (__fastcall **)(struct IVolumeProvider *, _QWORD, __int64 *))(*(_QWORD *)g_pVolumeProvider + 40LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v89);
  v22 = v21(v20, *((_QWORD *)*a1 + 6), &v89);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2438LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_139;
  }
  v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 224LL))(v89);
  v74 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 208LL))(v89);
  v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 216LL))(v89);
  if ( !(*(unsigned int (__fastcall **)(struct IAudioPolicyManager *))(*(_QWORD *)g_PolicyManager + 200LL))(g_PolicyManager)
    || (v24 = 1, v84) )
  {
    v24 = 0;
  }
  v72 = v24;
  if ( (v76 & 0xFFFFFFFC) != 0 || v76 == eLoopbackConnector )
  {
    goto LABEL_30;
  }
  v25 = EffectPack::EndpointConnectorSupportsProcessingModes(a1[1], v76);
  v26 = a1[1];
  if ( v25 )
  {
    v27 = 0LL;
    v90 = 0LL;
    v88 = 0LL;
    v28 = v102;
    v96 = *v102;
    if ( !EffectPack::CanProcessingModeBeParameterized(v26, &v96, v76) )
    {
      v29 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
      {
        v29 = *(_QWORD *)a5->Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
      }
      if ( v29
        || !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector((__int64 *)a1[1], v76, 0)
        || v76 == eOffloadConnector )
      {
        v90 = 0LL;
        v92 = 0LL;
        v96 = *v28;
        EffectPack::GetModeEffect(a1[1], &v96, 0, v76, &v92, &v90, 0LL);
        v16 = v92;
        v27 = v90;
      }
    }
    v88 = 0LL;
    v91 = 0LL;
    EffectPack::GetEndpointEffect(a1[1], 0, v76, &v91, &v88, 0LL);
    v31 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
    {
      v31 = *(_QWORD *)a5->Data4 - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
    }
    if ( v31 || v76 )
    {
      v17 = v91;
      goto LABEL_22;
    }
    *(_QWORD *)&v96.Data1 = 0LL;
    v101 = 0LL;
    EffectPack::GetRawModePostMixEffect(a1[1], v30, 0, &v101, (struct IAudioProcessingObject **)&v96);
    v17 = v101;
    if ( !v101 )
    {
      v17 = v91;
LABEL_74:
      wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v101);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v96);
LABEL_22:
      if ( IsFixedFormatApo(v27) || (LODWORD(v19) = 0, IsFixedFormatApo(v88)) )
      {
        LODWORD(v19) = 1;
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v88);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v90);
      goto LABEL_25;
    }
    if ( !v91 )
    {
      v91 = v101;
      (*(void (__fastcall **)(struct ICompositeSystemEffect *))(*(_QWORD *)v101 + 8LL))(v101);
      v55 = v88;
      v88 = *(struct IAudioProcessingObject **)&v96.Data1;
      if ( *(_QWORD *)&v96.Data1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v96.Data1 + 8LL))(*(_QWORD *)&v96.Data1);
      }
      if ( v55 )
      {
        ((void (__fastcall *)(struct IAudioProcessingObject *))v55->lpVtbl->Release)(v55);
      }
      goto LABEL_74;
    }
    v23 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2496LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8000FFFFLL);
    wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v101);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v96);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v88);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v90);
LABEL_139:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v89);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v94);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v95);
    goto LABEL_70;
  }
  *(_QWORD *)&v96.Data1 = 0LL;
  v92 = 0LL;
  EffectPack::GetGfx(v26, v76, &v92, (struct IAudioProcessingObject **)&v96);
  v19 = IsFixedFormatApo(*(struct IAudioProcessingObject **)&v96.Data1) != 0;
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v96);
  v16 = v92;
LABEL_25:
  if ( v16 )
  {
    v56 = *(_QWORD *)v16;
    *(_QWORD *)&v96.Data1 = &v95;
    *(_QWORD *)v96.Data4 = 0LL;
    LOBYTE(p_pv) = 1;
    (*(void (__fastcall **)(struct ICompositeSystemEffect *, enum _AUDCLNT_SHAREMODE *, unsigned __int8 *))(v56 + 32))(
      v16,
      &v86,
      v96.Data4);
    if ( (_BYTE)p_pv )
    {
      v57 = **(void ***)&v96.Data1;
      **(_QWORD **)&v96.Data1 = *(_QWORD *)v96.Data4;
      if ( v57 )
      {
        CoTaskMemFree(v57);
      }
    }
  }
  if ( v17 )
  {
    v32 = *(_QWORD *)v17;
    *(_QWORD *)&v96.Data1 = &v94;
    *(_QWORD *)v96.Data4 = 0LL;
    LOBYTE(p_pv) = 1;
    (*(void (__fastcall **)(struct ICompositeSystemEffect *, int *, unsigned __int8 *))(v32 + 32))(v17, &v85, v96.Data4);
    if ( (_BYTE)p_pv )
    {
      v33 = **(void ***)&v96.Data1;
      **(_QWORD **)&v96.Data1 = *(_QWORD *)v96.Data4;
      if ( v33 )
      {
        CoTaskMemFree(v33);
      }
    }
  }
LABEL_30:
  if ( v75 || (v34 = 0, v74) )
  {
    v34 = 1;
  }
  v18 = v86 + v85 + v34 + (v72 != 0) + (v73 != 0);
  v15 = *(const struct _GUID **)&v106.Data1;
LABEL_33:
  pv = 0LL;
  v35 = v18;
  if ( !v18 )
  {
    v35 = 1;
  }
  v36 = 16 * v35 + 196;
  v37 = CoTaskMemAlloc(v36);
  pv = v37;
  if ( !v37 )
  {
    v23 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2526LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8007000ELL);
LABEL_138:
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_139;
  }
  memset_0(v37, 0, v36);
  if ( v83 == AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
    ppv = 0LL;
    ContainerProperty = CoCreateInstance(
                          &GUID_75269c13_41e1_4d0e_b8a0_9f8f22e246c9,
                          0LL,
                          0x17u,
                          &GUID_00000000_0000_0000_c000_000000000046,
                          &ppv);
    if ( ContainerProperty < 0 )
    {
      v58 = 2544LL;
      goto LABEL_100;
    }
  }
  else
  {
    if ( v76 != eOffloadConnector )
    {
      ppv = 0LL;
      ContainerProperty = CoCreateInstance(
                            &GUID_89115307_8248_448f_ada0_f3f3718a9b2a,
                            0LL,
                            0x17u,
                            &GUID_00000000_0000_0000_c000_000000000046,
                            &ppv);
      if ( ContainerProperty >= 0 )
      {
        goto LABEL_39;
      }
      v58 = 2555LL;
LABEL_100:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v58,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)ContainerProperty);
LABEL_103:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppv);
      wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
      v23 = ContainerProperty;
      goto LABEL_139;
    }
    ppv = 0LL;
    ContainerProperty = CoCreateInstance(
                          &GUID_c994009c_34d3_4c9d_90ae_8dd53f521058,
                          0LL,
                          0x17u,
                          &GUID_00000000_0000_0000_c000_000000000046,
                          &ppv);
    if ( ContainerProperty < 0 )
    {
      v58 = 2550LL;
      goto LABEL_100;
    }
  }
LABEL_39:
  pProxy = 0LL;
  ContainerProperty = (**(__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))ppv)(
                        ppv,
                        &GUID_17cd0b2e_76a9_40ef_bcd9_cd8638d08071,
                        &pProxy);
  if ( ContainerProperty < 0 )
  {
    v59 = 2561LL;
LABEL_102:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v59,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)ContainerProperty);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&pProxy);
    goto LABEL_103;
  }
  if ( !pProxy )
  {
    v23 = -2147024882;
    v60 = 2562LL;
LABEL_108:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v60,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v23);
LABEL_137:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&pProxy);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppv);
    goto LABEL_138;
  }
  ContainerProperty = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 6u, 3u, 0LL, 0x40u);
  if ( ContainerProperty < 0 )
  {
    v59 = 2568LL;
    goto LABEL_102;
  }
  v39 = *(const struct tWAVEFORMATEX **)&rclsid.Data1;
  *((_QWORD *)pv + 1) = *(_QWORD *)&rclsid.Data1;
  *(_DWORD *)pv = v39->cbSize + 18;
  if ( a10 )
  {
    *((_QWORD *)pv + 3) = a10;
    *((_DWORD *)pv + 4) = a10->cbSize + 18;
  }
  else
  {
    *((_QWORD *)pv + 3) = 0LL;
    *((_DWORD *)pv + 4) = 0;
  }
  *((_DWORD *)pv + 18) = v84;
  *((_QWORD *)pv + 7) = *((_QWORD *)*a1 + 6);
  *((_QWORD *)pv + 4) = a7;
  *((_QWORD *)pv + 5) = a8;
  *((_DWORD *)pv + 24) = 0;
  *((_DWORD *)pv + 20) = 0;
  *((_DWORD *)pv + 19) = v87;
  *((_DWORD *)pv + 25) = v76;
  *((_DWORD *)pv + 22) = -1;
  *((_DWORD *)pv + 23) = 0;
  *((_DWORD *)pv + 21) = -1;
  if ( v76 == eLoopbackConnector || !(unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(a1[1], v76) )
  {
    rclsid = GUID_00000000_0000_0000_0000_000000000000;
    p_rclsid = &rclsid;
  }
  else
  {
    rclsid = *a5;
    p_rclsid = EffectPack::TranslateDeviceConnectorModeToStreamingConnectorMode(a1[1], &v106, v76, &rclsid);
  }
  *(IID *)((char *)pv + 104) = *p_rclsid;
  *(struct _GUID *)((char *)pv + 120) = *v102;
  *((_DWORD *)pv + 34) = CEndpointCharacteristics::HasHardwareAudioEngine(*a1);
  *((_DWORD *)pv + 12) = *((_DWORD *)*a1 + 52);
  v41 = CEndpointCharacteristics::AreEnhancementsEnabled(*a1);
  v42 = v83;
  v43 = !v41 || v83 == AUDCLNT_SHAREMODE_EXCLUSIVE;
  *((_DWORD *)pv + 35) = v43;
  *(struct _GUID *)((char *)pv + 148) = *a11;
  *((_DWORD *)pv + 36) = v19;
  if ( v15 )
  {
    v61 = *(_QWORD *)&v15->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
    if ( *(_QWORD *)&v15->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
    {
      v61 = *(_QWORD *)v15->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
    }
    if ( v61 )
    {
      rclsid = *v15;
      ContainerProperty = GetContainerProperty(&rclsid, &PKEY_Audio_CPEventManager, (struct _GUID *)((char *)pv + 164));
      if ( ContainerProperty < 0 )
      {
        v59 = 2616LL;
        goto LABEL_102;
      }
    }
  }
  v44 = a13;
  if ( a13 )
  {
    v62 = *(_QWORD *)&a13->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
    if ( *(_QWORD *)&a13->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
    {
      v62 = *(_QWORD *)a13->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
    }
    if ( v62 )
    {
      *(struct _GUID *)((char *)pv + 180) = *a13;
    }
  }
  *(_QWORD *)&v96.Data1 = &v76;
  *(_QWORD *)v96.Data4 = &v73;
  p_pv = &pv;
  v98 = &v75;
  v99 = &v74;
  v100 = &v72;
  *(_QWORD *)&v106.Data1 = &v86;
  *(_QWORD *)v106.Data4 = &pv;
  v107 = &v95;
  *(_QWORD *)&rclsid.Data1 = &v85;
  *(_QWORD *)rclsid.Data4 = &pv;
  v105 = &v94;
  if ( (v76 & 0xFFFFFFFC) == 0 && v76 != eLoopbackConnector )
  {
    if ( (unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(a1[1], v76) )
    {
      ContainerProperty = lambda_338c5a87c6401d6720218a0d940499a1_::operator()((__int64)&v106, 0);
      if ( ContainerProperty < 0 )
      {
        v59 = 2683LL;
        goto LABEL_102;
      }
      v45 = ValidateUncompressedWaveFormatEx(v39);
      if ( !v45 )
      {
        ContainerProperty = lambda_e72ea104e27d0cd9bc9cee0aa5c76822_::operator()((__int64)&rclsid, 0);
        if ( ContainerProperty < 0 )
        {
          v59 = 2688LL;
          goto LABEL_102;
        }
      }
      lambda_f480b84b659de4110470f7eacc720072_::operator()((__int64)&v96);
      if ( v45 == 1 )
      {
        ContainerProperty = lambda_e72ea104e27d0cd9bc9cee0aa5c76822_::operator()((__int64)&rclsid, 1);
        if ( ContainerProperty < 0 )
        {
          v59 = 2697LL;
          goto LABEL_102;
        }
      }
    }
    else
    {
      v63 = ValidateUncompressedWaveFormatEx(v39);
      v64 = 1;
      if ( v63 == 1 )
      {
        lambda_f480b84b659de4110470f7eacc720072_::operator()((__int64)&v96);
      }
      v65 = lambda_338c5a87c6401d6720218a0d940499a1_::operator()((__int64)&v106, v63 == v64);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2723LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v65);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&pProxy);
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppv);
        wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
        v23 = v66;
        goto LABEL_139;
      }
      if ( !v63 )
      {
        lambda_f480b84b659de4110470f7eacc720072_::operator()((__int64)&v96);
      }
    }
  }
  v46 = pv;
  if ( *((_DWORD *)pv + 24) > v18 )
  {
    v67 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                      (__int64)v44,
                      _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
    if ( *v67 > 2u && tlgKeywordOn((__int64)v67, 0x400000000400LL) )
    {
      v87 = *((_DWORD *)pv + 24);
      v84 = v85;
      v83 = v86;
      v79 = v72;
      v80 = v73;
      v81 = v74;
      v82 = v75;
      LODWORD(v90) = v42;
      LODWORD(v88) = v76;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v68,
        byte_1801930C3,
        v69,
        v70,
        (__int64)&v88,
        (__int64)&v90,
        (__int64)&v82,
        (__int64)&v81,
        (__int64)&v80,
        (__int64)&v79,
        (__int64)&v83,
        (__int64)&v84,
        (__int64)&v87);
    }
    v23 = -2005139341;
    v60 = 2750LL;
    goto LABEL_108;
  }
  v93 = 0LL;
  if ( v89 )
  {
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v89)(v89, &GUID_2f732065_eff0_4c7c_8fc1_363851b1f1d7, &v93);
    v46 = pv;
    v47 = v93;
  }
  else
  {
    v47 = 0LL;
    v93 = 0LL;
  }
  v48 = ((__int64 (__fastcall *)(IUnknown *, LPVOID, __int64, _QWORD))pProxy->lpVtbl[1].QueryInterface)(
          pProxy,
          v46,
          v47,
          v87);
  v23 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2756LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v48);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v93);
    goto LABEL_137;
  }
  v49 = pProxy;
  pProxy = 0LL;
  *v103 = (struct IAudioDeviceGraph *)v49;
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v93);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&pProxy);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&ppv);
  v50 = pv;
  pv = 0LL;
  if ( v50 )
  {
    CoTaskMemFree(v50);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v89);
  v51 = v94;
  v94 = 0LL;
  if ( v51 )
  {
    CoTaskMemFree(v51);
  }
  v52 = v95;
  v95 = 0LL;
  if ( v52 )
  {
    CoTaskMemFree(v52);
  }
  v23 = 0;
LABEL_70:
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v91);
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::~com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>((__int64 *)&v92);
  return v23;
}
