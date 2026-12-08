/*
 * XREFs of ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 * Callers:
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroupsIfAppropriate@CBtAudioResourceManagerBase@@IEAAJXZ
 *     wil::details::lambda_call__lambda_4794dd8919ededed270e66c32cba0f6f___::_lambda_call__lambda_4794dd8919ededed270e66c32cba0f6f___
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@UIStreamGroupProxy@@@WRL@Microsoft@@YAJPEAUIStreamGroupProxy@@PEAVWeakRef@01@@Z
 *     ??$emplace_front@AEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@?$forward_list@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@QEAA?A_TAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Z
 *     ??$emplace_front@AEAVWeakRef@WRL@Microsoft@@AEAV?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAA?A_TAEAVWeakRef@WRL@Microsoft@@AEAV?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@1@AEAV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@43@Z
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAXXZ
 *     ?CreatePrimaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?GetSaDeviceWrapper@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@5PEAPEAUISaDeviceProxy@@@Z
 *     ?GetTimeSec@CQPCStopWatch@@QEAANXZ
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@CQPCStopWatch@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups(
        CBtAudioResourceManagerBase *this)
{
  char v2; // r12
  CEndpointStoreCache *v3; // rcx
  int EndpointStore; // eax
  unsigned int v5; // ebx
  struct CEndpointStore *v6; // r14
  SaDeviceParams *v7; // rsi
  SaDeviceParams *i; // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // r15
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 *v14; // rbx
  __int64 v15; // r12
  unsigned __int128 v16; // kr00_16
  int v17; // eax
  __int64 *v18; // rdi
  unsigned __int128 v19; // kr10_16
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r12
  int v22; // eax
  int v23; // r12d
  int v24; // eax
  __int64 *v25; // rax
  int EndpointCharacteristicsDescriptor; // eax
  int v27; // r14d
  __int64 *v28; // rdi
  __int64 *v29; // rbx
  __int64 *v30; // rdi
  __int64 *v31; // rbx
  __int64 *v32; // rdi
  __int64 *v33; // rbx
  __int64 *v34; // rdi
  __int64 *v35; // rbx
  int SaDeviceWrapper; // eax
  __int64 (__fastcall *v37)(struct IDeviceGraphManager *, __int64, __int64, _BOOL8, _QWORD); // rbx
  _BOOL8 v38; // r9
  int v39; // eax
  __int64 *v40; // rdi
  __int64 *v41; // rbx
  __int64 *v42; // rdi
  __int64 *v43; // rbx
  SaDeviceParams **j; // rbx
  int PrimaryProfileRenderSaDeviceWithDefaultParameters; // eax
  int v46; // esi
  char v47; // al
  int v48; // eax
  __int64 *v49; // rdi
  __int64 *v50; // rbx
  __int64 *v51; // rdi
  __int64 *v52; // rbx
  struct AudioSrvTelemetryProvider *v54; // rax
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 *v57; // rdi
  __int64 *v58; // rbx
  __int64 *v59; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v60)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  SaDeviceParams **v61; // [rsp+68h] [rbp-98h] BYREF
  SaDeviceParams **v62; // [rsp+70h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v63; // [rsp+78h] [rbp-88h] BYREF
  double *p_TimeSec; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+90h] [rbp-70h] BYREF
  int v67[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int128 v68; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-50h]
  unsigned __int128 v70; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-38h]
  __int64 v72; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-18h] BYREF
  double TimeSec; // [rsp+F0h] [rbp-10h] BYREF
  struct CEndpointStore *v77; // [rsp+F8h] [rbp-8h] BYREF
  EffectPack *v78[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v79; // [rsp+110h] [rbp+10h]
  __int128 v80; // [rsp+118h] [rbp+18h] BYREF
  __int64 v81; // [rsp+128h] [rbp+28h]
  LARGE_INTEGER v82; // [rsp+130h] [rbp+30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+138h] [rbp+38h] BYREF
  LARGE_INTEGER Frequency; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v85[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v86; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( !*((_QWORD *)this + 7) )
  {
    return 0LL;
  }
  v2 = 0;
  PerformanceCount.QuadPart = 0LL;
  v82.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  CQPCStopWatch::Start(&v82);
  v77 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v3, *((const unsigned __int16 **)this + 7), &v77);
  v5 = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)EndpointStore);
    goto LABEL_103;
  }
  v6 = v77;
  (*(void (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)v77 + 13) + 128LL))(
    *((_QWORD *)v77 + 13),
    &v63);
  v7 = (SaDeviceParams *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  v61 = (SaDeviceParams **)v7;
  for ( i = v7; i; i = *(SaDeviceParams **)i )
  {
    v72 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)i + 1, &v72) >= 0 && v72 )
    {
      v73 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v72,
                  &v73) >= 0 )
      {
        v75 = 0LL;
        v9 = v73;
        v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v73 + 224LL);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
        v11 = v10(v9, &v75);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = 375LL;
          goto LABEL_17;
        }
        if ( v75 )
        {
          v11 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64))(*(_QWORD *)g_DeviceGraphManager + 40LL))(
                  g_DeviceGraphManager,
                  v73);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 379LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v12,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)v11);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v72);
            std::forward_list<DisplacedStreamGroup>::clear(&v61);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v63);
            goto LABEL_103;
          }
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v75);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v73);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v72);
  }
  v59 = 0LL;
  v62 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int128 *))(**((_QWORD **)v6 + 13) + 112LL))(
          *((_QWORD *)v6 + 13),
          &v70);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      390LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v13);
    v14 = (__int64 *)v70;
LABEL_40:
    if ( v14 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v14, *((__int64 **)&v70 + 1));
      std::_Deallocate<16,0>((char *)v70, (const struct std::nothrow_t *)((v71 - v70) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    *(_OWORD *)v78 = 0LL;
    v79 = 0LL;
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          *((const unsigned __int16 **)this + 7),
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v78);
    v27 = EndpointCharacteristicsDescriptor;
    if ( EndpointCharacteristicsDescriptor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v78);
      std::forward_list<DisplacedStreamGroup>::clear(&v62);
      v28 = v59;
      v59 = 0LL;
      if ( v28 )
      {
        do
        {
          v29 = (__int64 *)*v28;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v28 + 1);
          std::_Deallocate<16,0>((char *)v28, (const struct std::nothrow_t *)0x10);
          v28 = v29;
        }
        while ( v29 );
      }
      goto LABEL_66;
    }
    memset(v85, 0, sizeof(v85));
    v86 = 0LL;
    while ( v7 )
    {
      p_TimeSec = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)v7 + 1, (__int64 *)&p_TimeSec) >= 0 && p_TimeSec )
      {
        v66 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&p_TimeSec,
                    &v66) >= 0 )
        {
          v74 = 0LL;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
          SaDeviceWrapper = CBtAudioResourceManagerBase::GetSaDeviceWrapper(
                              (__int64)this,
                              v78,
                              *((_QWORD *)v7 + 2),
                              0,
                              0,
                              (__int64)v85,
                              (__int64)v7 + 24,
                              0LL,
                              0LL,
                              (__int64)&v74);
          v27 = SaDeviceWrapper;
          if ( SaDeviceWrapper < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              455LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)SaDeviceWrapper);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v66);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&p_TimeSec);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v78);
            std::forward_list<DisplacedStreamGroup>::clear(&v62);
            v42 = v59;
            v59 = 0LL;
            if ( v42 )
            {
              do
              {
                v43 = (__int64 *)*v42;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v42 + 1);
                std::_Deallocate<16,0>((char *)v42, (const struct std::nothrow_t *)0x10);
                v42 = v43;
              }
              while ( v43 );
            }
            goto LABEL_66;
          }
          v2 = 1;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v74 + 80LL))(v74, *((_QWORD *)v7 + 2));
          v37 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64, _BOOL8, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 32LL);
          v38 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v66 + 240LL))(v66) == 0;
          v39 = v37(g_DeviceGraphManager, v66, v74, v38, 0LL);
          v27 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              463LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)v39);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v66);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&p_TimeSec);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v78);
            std::forward_list<DisplacedStreamGroup>::clear(&v62);
            v40 = v59;
            v59 = 0LL;
            if ( v40 )
            {
              do
              {
                v41 = (__int64 *)*v40;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v40 + 1);
                std::_Deallocate<16,0>((char *)v40, (const struct std::nothrow_t *)0x10);
                v40 = v41;
              }
              while ( v41 );
            }
            goto LABEL_66;
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v74);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v66);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&p_TimeSec);
      v7 = *(SaDeviceParams **)v7;
    }
    std::forward_list<DisplacedStreamGroup>::clear(&v61);
    for ( j = v62; j; j = (SaDeviceParams **)*j )
    {
      v60 = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(j + 1, (__int64 *)&v60) >= 0 && v60 )
      {
        v65 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(&v60, &v65) >= 0 )
        {
          if ( ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v65 + 192LL))(v65) == 2
             || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v65 + 192LL))(v65) == 3)
            && (unsigned int)EffectPack::HardwareLoopbackEnabled(v78[1]) )
          {
            LODWORD(i) = 2;
          }
          *(_QWORD *)v67 = 0LL;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v67);
          PrimaryProfileRenderSaDeviceWithDefaultParameters = CBtAudioResourceManagerBase::CreatePrimaryProfileRenderSaDeviceWithDefaultParameters(
                                                                this,
                                                                v78,
                                                                (unsigned int)i,
                                                                (__int64)(j + 3),
                                                                (__int64)v67);
          v46 = PrimaryProfileRenderSaDeviceWithDefaultParameters;
          if ( PrimaryProfileRenderSaDeviceWithDefaultParameters < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              484LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)PrimaryProfileRenderSaDeviceWithDefaultParameters);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v67);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v65);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v60);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v78);
            std::forward_list<DisplacedStreamGroup>::clear(&v62);
            v51 = v59;
            v59 = 0LL;
            if ( v51 )
            {
              do
              {
                v52 = (__int64 *)*v51;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v51 + 1);
                std::_Deallocate<16,0>((char *)v51, (const struct std::nothrow_t *)0x10);
                v51 = v52;
              }
              while ( v52 );
            }
            goto LABEL_102;
          }
          v2 = 1;
          (*(void (__fastcall **)(_QWORD, SaDeviceParams *))(**(_QWORD **)v67 + 80LL))(*(_QWORD *)v67, j[2]);
          i = *(SaDeviceParams **)(*(_QWORD *)g_DeviceGraphManager + 32LL);
          v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 240LL))(v65);
          v48 = ((__int64 (__fastcall *)(struct IDeviceGraphManager *, __int64, _QWORD, bool, _QWORD))i)(
                  g_DeviceGraphManager,
                  v65,
                  *(_QWORD *)v67,
                  v47 == 0,
                  0LL);
          v46 = v48;
          LODWORD(i) = 0;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              492LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
              (const char *)(unsigned int)v48);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v67);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v65);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v60);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v78);
            std::forward_list<DisplacedStreamGroup>::clear(&v62);
            v49 = v59;
            v59 = 0LL;
            if ( v49 )
            {
              do
              {
                v50 = (__int64 *)*v49;
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v49 + 1);
                std::_Deallocate<16,0>((char *)v49, (const struct std::nothrow_t *)0x10);
                v49 = v50;
              }
              while ( v50 );
            }
LABEL_102:
            std::forward_list<DisplacedStreamGroup>::clear(&v61);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v63);
            v5 = v46;
            goto LABEL_103;
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v67);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v65);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v60);
    }
    if ( v2 )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v54 = AudioSrvTelemetryProvider::Instance();
      if ( **((_DWORD **)v54 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v54 + 1), 0x400000004000LL) )
      {
        TimeSec = CQPCStopWatch::GetTimeSec((CQPCStopWatch *)&v82);
        v60 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
        p_TimeSec = (double *)*((_QWORD *)this + 7);
        v72 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
          v55,
          byte_1801A4EA3,
          v55,
          v56,
          (__int64)&v72,
          (const WCHAR **)&p_TimeSec,
          (const WCHAR **)&v60,
          (__int64)&TimeSec);
      }
    }
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v78);
    std::forward_list<DisplacedStreamGroup>::clear(&v62);
    v57 = v59;
    v59 = 0LL;
    if ( v57 )
    {
      do
      {
        v58 = (__int64 *)*v57;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v57 + 1);
        std::_Deallocate<16,0>((char *)v57, (const struct std::nothrow_t *)0x10);
        v57 = v58;
      }
      while ( v58 );
    }
    std::forward_list<DisplacedStreamGroup>::clear(&v61);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v63);
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v77);
    return 0LL;
  }
  v15 = *((_QWORD *)&v70 + 1);
  v16 = v70;
  v66 = v16 >> 64;
  v14 = (__int64 *)v16;
  if ( (_QWORD)v70 == *((_QWORD *)&v70 + 1) )
  {
LABEL_39:
    v2 = 0;
    goto LABEL_40;
  }
  while ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v14 + 96LL))(*v14) == 1 )
  {
LABEL_37:
    if ( ++v14 == (__int64 *)v15 )
    {
      v14 = (__int64 *)v70;
      goto LABEL_39;
    }
  }
  v68 = 0LL;
  v69 = 0LL;
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int128 *))(**((_QWORD **)v6 + 13) + 120LL))(
          *((_QWORD *)v6 + 13),
          *v14,
          &v68);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      401LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v17);
LABEL_33:
    v18 = (__int64 *)v68;
    goto LABEL_34;
  }
  v19 = v68;
  *(_QWORD *)v67 = v19 >> 64;
  v18 = (__int64 *)v19;
  if ( (_QWORD)v68 == *((_QWORD *)&v68 + 1) )
  {
LABEL_34:
    if ( v18 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v18, *((__int64 **)&v68 + 1));
      std::_Deallocate<16,0>((char *)v68, (const struct std::nothrow_t *)((v69 - v68) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    LODWORD(i) = 0;
    goto LABEL_37;
  }
  while ( 1 )
  {
    v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))operator new(
                                                                 0x70uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
    v21 = v20;
    if ( v20 )
    {
      memset_0(v20, 0, 0x70uLL);
    }
    else
    {
      v21 = 0LL;
    }
    v60 = v21;
    if ( !v21 )
    {
      break;
    }
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)*v14 + 72LL))(
      *v14,
      v21);
    v80 = 0LL;
    v81 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*v14 + 240LL))(*v14, &v80);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        419LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v22);
      std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v80);
      std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v60);
      if ( (_QWORD)v68 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v68,
          *((__int64 **)&v68 + 1));
        std::_Deallocate<16,0>((char *)v68, (const struct std::nothrow_t *)((v69 - v68) & 0xFFFFFFFFFFFFFFF8uLL));
        v68 = 0LL;
        v69 = 0LL;
      }
      if ( (_QWORD)v70 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v70,
          *((__int64 **)&v70 + 1));
        std::_Deallocate<16,0>((char *)v70, (const struct std::nothrow_t *)((v71 - v70) & 0xFFFFFFFFFFFFFFF8uLL));
        v70 = 0LL;
        v71 = 0LL;
      }
      std::forward_list<DisplacedStreamGroup>::clear(&v62);
      v32 = v59;
      v59 = 0LL;
      if ( v32 )
      {
        do
        {
          v33 = (__int64 *)*v32;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v32 + 1);
          std::_Deallocate<16,0>((char *)v32, (const struct std::nothrow_t *)0x10);
          v32 = v33;
        }
        while ( v33 );
      }
      goto LABEL_59;
    }
    v24 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64))(*(_QWORD *)g_DeviceGraphManager
                                                                                    + 40LL))(
            g_DeviceGraphManager,
            *v18,
            *v14);
    v23 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        421LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v24);
      std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v80);
      std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v60);
      if ( (_QWORD)v68 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v68,
          *((__int64 **)&v68 + 1));
        std::_Deallocate<16,0>((char *)v68, (const struct std::nothrow_t *)((v69 - v68) & 0xFFFFFFFFFFFFFFF8uLL));
        v68 = 0LL;
        v69 = 0LL;
      }
      if ( (_QWORD)v70 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v70,
          *((__int64 **)&v70 + 1));
        std::_Deallocate<16,0>((char *)v70, (const struct std::nothrow_t *)((v71 - v70) & 0xFFFFFFFFFFFFFFF8uLL));
        v70 = 0LL;
        v71 = 0LL;
      }
      std::forward_list<DisplacedStreamGroup>::clear(&v62);
      v30 = v59;
      v59 = 0LL;
      if ( v30 )
      {
        do
        {
          v31 = (__int64 *)*v30;
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v30 + 1);
          std::_Deallocate<16,0>((char *)v30, (const struct std::nothrow_t *)0x10);
          v30 = v31;
        }
        while ( v31 );
      }
LABEL_59:
      std::forward_list<DisplacedStreamGroup>::clear(&v61);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v63);
      v5 = v23;
      goto LABEL_103;
    }
    TimeSec = 0.0;
    p_TimeSec = &TimeSec;
    v25 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_TimeSec);
    Microsoft::WRL::AsWeak<IStreamGroupProxy>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v18, v25);
    std::forward_list<DisplacedStreamGroup>::emplace_front<Microsoft::WRL::WeakRef &,std::unique_ptr<SaDeviceParams> &,std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>> &>(
      &v62,
      (__int64 *)&TimeSec,
      (__int64 *)&v60,
      (__int64 *)&v80);
    std::forward_list<Microsoft::WRL::ComPtr<IStreamGroupProxy>>::emplace_front<Microsoft::WRL::ComPtr<IStreamGroupProxy> &>(
      &v59,
      v18);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&TimeSec);
    std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v80);
    std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v60);
    if ( ++v18 == *(__int64 **)v67 )
    {
      v15 = v66;
      goto LABEL_33;
    }
  }
  v27 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    410LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
    (const char *)0x8007000ELL);
  std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>((SaDeviceParams **)&v60);
  if ( (_QWORD)v68 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v68,
      *((__int64 **)&v68 + 1));
    std::_Deallocate<16,0>((char *)v68, (const struct std::nothrow_t *)((v69 - v68) & 0xFFFFFFFFFFFFFFF8uLL));
    v68 = 0LL;
    v69 = 0LL;
  }
  if ( (_QWORD)v70 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v70,
      *((__int64 **)&v70 + 1));
    std::_Deallocate<16,0>((char *)v70, (const struct std::nothrow_t *)((v71 - v70) & 0xFFFFFFFFFFFFFFF8uLL));
    v70 = 0LL;
    v71 = 0LL;
  }
  std::forward_list<DisplacedStreamGroup>::clear(&v62);
  v34 = v59;
  v59 = 0LL;
  if ( v34 )
  {
    do
    {
      v35 = (__int64 *)*v34;
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v34 + 1);
      std::_Deallocate<16,0>((char *)v34, (const struct std::nothrow_t *)0x10);
      v34 = v35;
    }
    while ( v35 );
  }
LABEL_66:
  std::forward_list<DisplacedStreamGroup>::clear(&v61);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v63);
  v5 = v27;
LABEL_103:
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v77);
  return v5;
}
