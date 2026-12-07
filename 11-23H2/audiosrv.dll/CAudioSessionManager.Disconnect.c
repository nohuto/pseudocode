/*
 * XREFs of ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 * Callers:
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 *     ?ProcessDeviceInternal@CAudioSrv@@AEAAXPEBG@Z
 *     ?RefreshStreamsOnDevice@CBtLeAudioResourceManager@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 *     ?RetryGetSaDeviceForExclusive@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUISaDeviceResourceManager@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAVCAudioSessionManager@@PEAPEAUISaDeviceProxy@@@Z
 *     ?SetEndpointVisibility@CPolicyConfig@@UEAAJPEBGH@Z
 *     std::_Func_impl_no_alloc__lambda_575e561af4240623508f6fe68ec23261__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_ddaf1e9eb7e2eca453b2b4697b517284__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 *     wil::details::lambda_call__lambda_87d3782d9079e94a32bbf6440560d047___::_lambda_call__lambda_87d3782d9079e94a32bbf6440560d047___
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@QEAAPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$emplace@AEBU?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@1@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Move_assign@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@PEAU32@QEAU32@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterInternalAudioSessionNotificationClients@CAudioSessionManager@@AEAAXPEAVCAudioSession@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CAudioSessionManager::Disconnect(CAudioSessionManager *a1, unsigned int a2, unsigned __int8 a3)
{
  unsigned int v3; // ebx
  CAudioSessionManager *v4; // r15
  CEndpointStoreCache *v5; // rcx
  const wchar_t *v6; // r9
  const unsigned __int16 **v7; // r13
  const unsigned __int16 *v8; // rdx
  int EndpointStore; // eax
  unsigned int v10; // edi
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 *v14; // r14
  __int64 *v15; // rsi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r15
  __int64 v17; // r13
  int v18; // eax
  char v19; // al
  __int64 *v20; // rbx
  __int64 *v21; // rdi
  int v22; // eax
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdi
  const WCHAR *v26; // rcx
  __int64 v27; // rax
  int v28; // edx
  _RTL_CRITICAL_SECTION *v29; // rdi
  _QWORD *v30; // rbx
  _QWORD *v31; // r14
  __int64 *v32; // rsi
  void *v33; // rdx
  HANDLE ProcessHeap; // rax
  _QWORD *v35; // rdi
  HANDLE v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _RTL_CRITICAL_SECTION *v39; // r15
  __int64 *v40; // r14
  void *v41; // rbx
  __int64 v42; // rdi
  CAudioSessionManager *v43; // r14
  unsigned __int8 v44; // r13
  const unsigned __int16 **v45; // r13
  HANDLE v46; // rax
  _QWORD *v47; // rbx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rdi
  _QWORD *v50; // rax
  HANDLE v51; // rax
  _QWORD *v52; // rcx
  _QWORD *v53; // rbx
  _QWORD *i; // rdi
  _QWORD **v55; // rbx
  _QWORD **v56; // rdi
  unsigned int v57; // r14d
  unsigned __int8 v58; // r13
  void *v59; // rcx
  _QWORD **v60; // rcx
  _QWORD *v61; // r14
  _QWORD *v62; // rbx
  CAudioSessionManager *v63; // rcx
  unsigned __int64 v64; // rdx
  __int64 *v65; // r15
  __int64 *v66; // rdi
  _QWORD *v67; // r15
  _QWORD *v68; // rdx
  _QWORD **v69; // rcx
  _QWORD *v70; // r14
  _QWORD *v71; // rbx
  struct CEndpointStore *v72; // rcx
  signed __int32 j; // edi
  char v74; // [rsp+30h] [rbp-288h] BYREF
  unsigned __int8 v75; // [rsp+31h] [rbp-287h]
  unsigned __int8 v76; // [rsp+38h] [rbp-280h]
  unsigned int v77; // [rsp+40h] [rbp-278h]
  __int64 v78; // [rsp+48h] [rbp-270h] BYREF
  __int64 (__fastcall ***v79)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-268h] BYREF
  CAudioSessionManager *v80; // [rsp+58h] [rbp-260h] BYREF
  struct CEndpointStore *v81; // [rsp+60h] [rbp-258h] BYREF
  unsigned __int64 v82; // [rsp+68h] [rbp-250h] BYREF
  __int128 v83; // [rsp+70h] [rbp-248h] BYREF
  __int64 *v84; // [rsp+80h] [rbp-238h]
  __int128 v85; // [rsp+88h] [rbp-230h] BYREF
  __int64 v86; // [rsp+98h] [rbp-220h]
  unsigned __int64 v87; // [rsp+A0h] [rbp-218h] BYREF
  const unsigned __int16 **v88; // [rsp+A8h] [rbp-210h]
  void *v89; // [rsp+B0h] [rbp-208h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-1F8h] BYREF
  void *v91; // [rsp+C8h] [rbp-1F0h]
  unsigned __int64 v92; // [rsp+D0h] [rbp-1E8h]
  CAudioSessionManager *v93; // [rsp+D8h] [rbp-1E0h]
  __int128 v94; // [rsp+E0h] [rbp-1D8h]
  __int64 v95; // [rsp+F0h] [rbp-1C8h]
  unsigned __int64 v96; // [rsp+F8h] [rbp-1C0h]
  int v97; // [rsp+100h] [rbp-1B8h]
  BOOL fPending; // [rsp+104h] [rbp-1B4h] BYREF
  _QWORD *v99; // [rsp+108h] [rbp-1B0h]
  LPVOID Context; // [rsp+110h] [rbp-1A8h] BYREF
  _QWORD *v101; // [rsp+118h] [rbp-1A0h]
  CAudioSessionManager *v102; // [rsp+120h] [rbp-198h]
  __int128 v103; // [rsp+128h] [rbp-190h] BYREF
  __int64 v104; // [rsp+138h] [rbp-180h]
  __int64 v105; // [rsp+140h] [rbp-178h] BYREF
  void *v106; // [rsp+148h] [rbp-170h]
  __int64 v107; // [rsp+150h] [rbp-168h]
  void *v108; // [rsp+158h] [rbp-160h]
  __int128 v109; // [rsp+160h] [rbp-158h]
  __int64 v110; // [rsp+170h] [rbp-148h]
  __int64 v111; // [rsp+178h] [rbp-140h]
  __int64 v112; // [rsp+180h] [rbp-138h] BYREF
  void *v113; // [rsp+188h] [rbp-130h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+190h] [rbp-128h] BYREF
  _RTL_CRITICAL_SECTION *v115; // [rsp+198h] [rbp-120h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1A0h] [rbp-118h] BYREF
  CAudioSessionManager *v117; // [rsp+1B0h] [rbp-108h] BYREF
  _RTL_RUN_ONCE *v118; // [rsp+1C0h] [rbp-F8h] BYREF
  int v119; // [rsp+1C8h] [rbp-F0h]
  _QWORD v120[8]; // [rsp+1D0h] [rbp-E8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+210h] [rbp-A8h] BYREF
  void *v122; // [rsp+220h] [rbp-98h]
  int v123; // [rsp+228h] [rbp-90h]
  int v124; // [rsp+22Ch] [rbp-8Ch]
  const WCHAR *v125; // [rsp+230h] [rbp-88h]
  int v126; // [rsp+238h] [rbp-80h]
  int v127; // [rsp+23Ch] [rbp-7Ch]
  void **v128; // [rsp+240h] [rbp-78h]
  __int64 v129; // [rsp+248h] [rbp-70h]
  __int64 *v130; // [rsp+250h] [rbp-68h]
  __int64 v131; // [rsp+258h] [rbp-60h]
  char *v132; // [rsp+260h] [rbp-58h]
  __int64 v133; // [rsp+268h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v75 = a3;
  v3 = a2;
  v77 = a2;
  v4 = a1;
  v80 = a1;
  v102 = a1;
  v117 = a1;
  LODWORD(v87) = a2;
  v76 = a3;
  v97 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = (const wchar_t *)((char *)v4 + 240);
    if ( *((_QWORD *)v4 + 33) >= 8uLL )
    {
      v6 = *(const wchar_t **)v6;
    }
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_c22fced76a16385f24e46043528014d7_Traceguids, v6);
  }
  v83 = 0LL;
  v84 = 0LL;
  v81 = 0LL;
  v7 = (const unsigned __int16 **)((char *)v4 + 240);
  v88 = (const unsigned __int16 **)((char *)v4 + 240);
  v8 = (const unsigned __int16 *)((char *)v4 + 240);
  v82 = (unsigned __int64)v4 + 264;
  if ( *((_QWORD *)v4 + 33) >= 8uLL )
  {
    v8 = *v7;
  }
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v5, v8, &v81);
  v10 = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1000LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)EndpointStore);
    if ( v81 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v81);
    }
    return v10;
  }
  if ( v3 == 1 || v3 == 6 )
  {
    v32 = (__int64 *)*((_QWORD *)&v83 + 1);
  }
  else
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v81 + 13);
    v79 = v12;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCRITICAL_SECTION *))(*v12)[15])(
      v12,
      &lpCriticalSection);
    v97 = 2;
    v103 = 0LL;
    v104 = 0LL;
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int128 *))(*v12)[13])(
            v12,
            &v103);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3207LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v13);
    }
    v14 = (__int64 *)*((_QWORD *)&v103 + 1);
    v15 = (__int64 *)v103;
    v89 = (void *)((__int64)(*((_QWORD *)&v103 + 1) - v103) >> 3);
    v78 = 0LL;
    v74 = 0;
    if ( (_QWORD)v103 != *((_QWORD *)&v103 + 1) )
    {
      v16 = v79;
      v17 = 0LL;
      while ( 1 )
      {
        v85 = 0LL;
        v86 = 0LL;
        v18 = (*v16)[14](v16, (GUID *)*v15, (__int64 *)&v85);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3216LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)v18);
        }
        v17 += (__int64)(*((_QWORD *)&v85 + 1) - v85) >> 3;
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v15 + 88LL))(*v15);
        v20 = (__int64 *)*((_QWORD *)&v85 + 1);
        v21 = (__int64 *)v85;
        if ( !v19 )
        {
          break;
        }
        v74 = 1;
        if ( (_QWORD)v85 != *((_QWORD *)&v85 + 1) )
        {
          do
          {
            v23 = (_QWORD *)*v21;
            v24 = *(_QWORD *)*v21;
            v120[0] = off_18017B1A8;
            v120[7] = v120;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(v24 + 384))(v23, v120);
            ++v21;
          }
          while ( v21 != v20 );
          v16 = v79;
LABEL_30:
          v21 = (__int64 *)v85;
        }
        if ( v21 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v21, *((__int64 **)&v85 + 1));
          std::_Deallocate<16,0>((void *)v85, 8 * ((v86 - (__int64)v85) >> 3));
          v85 = 0LL;
          v86 = 0LL;
        }
        if ( ++v15 == v14 )
        {
          v78 = v17;
          v7 = v88;
          v4 = v80;
          v12 = v79;
          goto LABEL_35;
        }
      }
      if ( (_QWORD)v85 != *((_QWORD *)&v85 + 1) )
      {
        do
        {
          v22 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64))(*(_QWORD *)g_DeviceGraphManager
                                                                                          + 40LL))(
                  g_DeviceGraphManager,
                  *v21,
                  *v15);
          if ( v22 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3225LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v22);
          }
          ++v21;
        }
        while ( v21 != v20 );
      }
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(v15);
      goto LABEL_30;
    }
LABEL_35:
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v118 = &`AudioSrvTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_1801CFD38;
      qword_1801CFD38 = (__int64)&AudioSrvTelemetryProvider::`vftable';
      qword_1801CFD50 = (__int64)&`AudioSrvTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
      v119 = 0;
      wil::details::static_lazy<AudioSrvTelemetryProvider>::Completer::~Completer(&v118);
    }
    v25 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v25 > 4u )
    {
      v112 = v78;
      v113 = v89;
      v26 = (const WCHAR *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[3])(v12);
      v132 = &v74;
      v133 = 1LL;
      v130 = &v112;
      v131 = 8LL;
      v128 = &v113;
      v129 = 8LL;
      if ( v26 )
      {
        v27 = -1LL;
        do
        {
          ++v27;
        }
        while ( v26[v27] );
        v28 = 2 * v27 + 2;
      }
      else
      {
        v26 = &String2;
        v28 = 2;
      }
      v125 = v26;
      v126 = v28;
      v127 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = *(_QWORD *)(v25 + 8);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v122 = &unk_180190193;
      v123 = 91;
      v124 = 1;
      LODWORD(v99) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v25 + 32), &EventDescriptor, 0LL, 0LL, 6u, &UserData);
    }
    if ( (_QWORD)v103 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
        (__int64 *)v103,
        *((__int64 **)&v103 + 1));
      std::_Deallocate<16,0>((void *)v103, 8 * ((v104 - (__int64)v103) >> 3));
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    v29 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 112);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 112));
    v115 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 112);
    v30 = (_QWORD *)*((_QWORD *)v4 + 19);
    v31 = (_QWORD *)*((_QWORD *)v4 + 20);
    v101 = v31;
    v32 = (__int64 *)*((_QWORD *)&v83 + 1);
    while ( 1 )
    {
      v99 = v30;
      if ( v30 == v31 )
      {
        break;
      }
      v79 = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(v30, (__int64 *)&v79) >= 0 && v79 )
      {
        v78 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(&v79, &v78) >= 0 )
        {
          v33 = v7;
          if ( *(_QWORD *)v82 >= 8uLL )
          {
            v33 = (void *)*v7;
          }
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v78 + 392LL))(v78, v33);
          if ( v32 == v84 )
          {
            try
            {
              std::vector<Microsoft::WRL::ComPtr<IStreamGroupProxy>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<IStreamGroupProxy> const &>(
                (__int64 **)&v83,
                v32,
                &v78);
              v32 = (__int64 *)*((_QWORD *)&v83 + 1);
            }
            catch ( std::bad_alloc )
            {
              v32 = (__int64 *)*((_QWORD *)&v83 + 1);
              v29 = v115;
              v30 = v99;
              v31 = v101;
              v7 = v88;
              v4 = v102;
              v80 = v102;
              v77 = v87;
              v75 = v76;
            }
          }
          else
          {
            *v32 = v78;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v32++);
            *((_QWORD *)&v83 + 1) = v32;
          }
        }
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v78);
      }
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v79);
      ++v30;
    }
    if ( v29 )
    {
      LeaveCriticalSection(v29);
    }
    v3 = v77;
  }
  LODWORD(v90) = 0;
  v91 = 0LL;
  v92 = 0LL;
  ProcessHeap = GetProcessHeap();
  v35 = HeapAlloc(ProcessHeap, 0, 0x68uLL);
  *v35 = v35;
  v35[1] = v35;
  v91 = v35;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 7LL;
  v96 = 8LL;
  *(float *)&v90 = FLOAT_1_0;
  v36 = GetProcessHeap();
  v37 = HeapAlloc(v36, 0, 0x80uLL);
  v93 = (CAudioSessionManager *)v37;
  v38 = v37 + 16;
  *(_QWORD *)&v94 = v37 + 16;
  *((_QWORD *)&v94 + 1) = v37 + 16;
  do
  {
    *v37++ = v35;
  }
  while ( v37 != v38 );
  v39 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 8);
  EnterCriticalSection(v39);
  v102 = (CAudioSessionManager *)v39;
  v40 = (__int64 *)((char *)v117 + 48);
  if ( v3 == 1 )
  {
    if ( &v90 != v40 )
    {
      std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Move_assign(
        &v90,
        (__int64)v117 + 48);
    }
    v41 = v91;
    v42 = *(_QWORD *)v91;
    v43 = v80;
    v44 = v75;
    while ( (void *)v42 != v41 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v42 + 96) + 72LL))(
        *(_QWORD *)(v42 + 96),
        1LL,
        v44);
      CAudioSessionManager::UnregisterInternalAudioSessionNotificationClients(v43, *(struct CAudioSession **)(v42 + 96));
      v42 = *(_QWORD *)v42;
    }
    v45 = v88;
    goto LABEL_94;
  }
  LODWORD(v105) = *(_DWORD *)v40;
  v106 = 0LL;
  v107 = 0LL;
  v46 = GetProcessHeap();
  v47 = HeapAlloc(v46, 0, 0x68uLL);
  *v47 = v47;
  v47[1] = v47;
  v106 = v47;
  v108 = 0LL;
  v109 = 0LL;
  v110 = v40[6];
  v111 = v40[7];
  v48 = (v40[4] - v40[3]) >> 3;
  if ( v48 )
  {
    if ( v48 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
    v49 = v48;
    if ( v49 >= 512 )
    {
      v50 = (_QWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v49 * 8);
      goto LABEL_79;
    }
    if ( v49 * 8 )
    {
      v51 = GetProcessHeap();
      v50 = HeapAlloc(v51, 0, v49 * 8);
LABEL_79:
      v108 = v50;
      v52 = &v50[v49];
      *(_QWORD *)&v109 = &v50[v49];
      for ( *((_QWORD *)&v109 + 1) = &v50[v49]; v50 != v52; ++v50 )
      {
        *v50 = v47;
      }
      goto LABEL_83;
    }
    v108 = 0LL;
    v109 = 0uLL;
  }
LABEL_83:
  v53 = (_QWORD *)v40[1];
  for ( i = (_QWORD *)*v53; i != v53; i = (_QWORD *)*i )
  {
    std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::emplace<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>> const &>(
      &v105,
      (__int64)&v117,
      i + 2);
  }
  v55 = (_QWORD **)v106;
  v56 = *(_QWORD ***)v106;
  v57 = v77;
  v58 = v75;
  while ( v56 != v55 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v56[12] + 72LL))(v56[12], v57, v58);
    v56 = (_QWORD **)*v56;
  }
  v59 = v108;
  v87 = 8 * ((__int64)(v109 - (_QWORD)v108) >> 3);
  v89 = v108;
  v45 = v88;
  if ( v87 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned(&v89, &v87);
    v59 = v89;
  }
  operator delete(v59);
  v108 = 0LL;
  v109 = 0LL;
  v60 = (_QWORD **)v106;
  **((_QWORD **)v106 + 1) = 0LL;
  v61 = *v60;
  if ( *v60 )
  {
    do
    {
      v62 = (_QWORD *)*v61;
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v61 + 12);
      CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)(v61 + 2));
      std::_Deallocate<16,0>(v61, 0x68uLL);
      v61 = v62;
    }
    while ( v62 );
  }
  operator delete(v106);
LABEL_94:
  if ( v39 )
  {
    LeaveCriticalSection(v39);
  }
  if ( !v92 )
  {
    goto LABEL_103;
  }
  if ( v96 >> 3 > v92 )
  {
    std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Unchecked_erase(
      &v90,
      *(_QWORD *)v91,
      v91);
LABEL_103:
    v63 = v93;
    goto LABEL_104;
  }
  std::_List_node<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>,void *>>>(
    v92,
    (_QWORD **)v91);
  *(_QWORD *)v91 = v91;
  *((_QWORD *)v91 + 1) = v91;
  v92 = 0LL;
  v63 = v93;
  v64 = (unsigned __int64)(v94 - (_QWORD)v93 + 7) >> 3;
  if ( (unsigned __int64)v93 > (unsigned __int64)v94 )
  {
    v64 = 0LL;
  }
  if ( v64 )
  {
    memset64(v93, (unsigned __int64)v91, v64);
    goto LABEL_103;
  }
LABEL_104:
  if ( v77 == 1 || v77 == 6 )
  {
LABEL_112:
    v65 = (__int64 *)v83;
    goto LABEL_113;
  }
  v65 = (__int64 *)v83;
  v66 = (__int64 *)v83;
  if ( (__int64 *)v83 != v32 )
  {
    v67 = (_QWORD *)v82;
    do
    {
      v68 = v45;
      if ( *v67 >= 8uLL )
      {
        v68 = *v45;
      }
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)*v66 + 400LL))(*v66, v68);
      ++v66;
    }
    while ( v66 != v32 );
    v63 = v93;
    goto LABEL_112;
  }
LABEL_113:
  v82 = 8 * ((__int64)(v94 - (_QWORD)v63) >> 3);
  v80 = v63;
  if ( v82 >= 0x1000 )
  {
    std::_Adjust_manually_vector_aligned((void **)&v80, &v82);
    v63 = v80;
  }
  operator delete(v63);
  v93 = 0LL;
  v94 = 0LL;
  v69 = (_QWORD **)v91;
  **((_QWORD **)v91 + 1) = 0LL;
  v70 = *v69;
  if ( *v69 )
  {
    do
    {
      v71 = (_QWORD *)*v70;
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v70 + 12);
      CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)(v70 + 2));
      std::_Deallocate<16,0>(v70, 0x68uLL);
      v70 = v71;
    }
    while ( v71 );
  }
  operator delete(v91);
  v72 = v81;
  if ( v81 )
  {
    for ( j = *((_DWORD *)v81 + 3); j != 0x7FFFFFFF; j = *((_DWORD *)v72 + 3) )
    {
      if ( j == _InterlockedCompareExchange((volatile signed __int32 *)v72 + 3, j - 1, j) )
      {
        break;
      }
    }
    if ( j == 1 )
    {
      (*(void (__fastcall **)(struct CEndpointStore *, __int64))(*(_QWORD *)v81 + 24LL))(v81, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))();
      }
    }
    v32 = (__int64 *)*((_QWORD *)&v83 + 1);
    v65 = (__int64 *)v83;
  }
  if ( v65 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v65, v32);
    std::_Deallocate<16,0>(v65, ((char *)v84 - (char *)v65) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 0LL;
}
