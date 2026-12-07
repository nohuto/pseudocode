/*
 * XREFs of ?Initialize@CSpatialCrossProcessServerEndpoint@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UICrossProcessEvent@@@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessEvent@@@Z
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ??4?$ComPtr@UISpatialAudioResourceTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@PEAUISpatialAudioResourceTaskCompletion@@@Z
 *     ?AE_ALLOCATE_SAFEMULT@@YAPEAX_K0PEAXP6APEAX01@Z@Z
 *     ?AERTCreateZoneHeap@@YAPEAX_K@Z
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 *     ?InitializeCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialCPTraceLoggingTracer@@YAXPEBDI@Z
 *     ?StartALPCHandleServer@@YAJKPEAPEAVHandleSendReceiveServer@@PEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSpatialCrossProcessServerEndpoint::Initialize(
        CSpatialCrossProcessServerEndpoint *this,
        struct SPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS *a2,
        struct ICrossProcessMemory **a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int started; // edi
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  PVOID v12; // rax
  __int64 v13; // rcx
  char *v14; // rbx
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  void *v24; // rcx
  unsigned int v25; // eax
  void **v26; // rax
  void *v27; // rdi
  void *v28; // r15
  void *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  void *v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  void *v37; // rcx
  __int64 v38; // rdx
  void *v39; // rax
  void *v41; // [rsp+50h] [rbp-29h] BYREF
  void *v42; // [rsp+58h] [rbp-21h] BYREF
  LPCRITICAL_SECTION v43[2]; // [rsp+60h] [rbp-19h] BYREF
  char *v44; // [rsp+70h] [rbp-9h] BYREF
  struct HandleSendReceiveServer *v45; // [rsp+78h] [rbp-1h] BYREF
  char v46; // [rsp+80h] [rbp+7h]
  unsigned __int16 **v47; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int16 *v48; // [rsp+90h] [rbp+17h] BYREF
  char v49; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned __int16 *v51; // [rsp+E0h] [rbp+67h] BYREF
  struct ICrossProcessMemory *v52; // [rsp+F8h] [rbp+7Fh] BYREF

  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v43, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1304));
  SpatialCPTraceLoggingTracer("CSpatialCrossProcessServerEndpoint::Initialize", 38, v6, v7);
  v52 = 0LL;
  if ( *((_BYTE *)this - 1240) )
  {
    started = -2005139440;
    v9 = 43LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
      (const char *)started);
    goto LABEL_48;
  }
  if ( !a3 )
  {
    started = -2147467261;
    v9 = 46LL;
    goto LABEL_47;
  }
  if ( !a2 )
  {
    started = -2147467261;
    v9 = 47LL;
    goto LABEL_47;
  }
  if ( *(_DWORD *)a2 != 152 )
  {
    started = -2147024809;
    v9 = 48LL;
    goto LABEL_47;
  }
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 16);
  *((_DWORD *)this + 24) = memcmp_0((char *)a2 + 136, &GUID_9cf2a70b_f377_403b_bd6b_360863e0355c, 0x10uLL) != 0 ? 4 : 2;
  v10 = *((unsigned int *)a2 + 21) * (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 15) + 12LL);
  if ( v10 > 0xFFFFFFFF )
  {
    started = -2147024362;
    v9 = 59LL;
    goto LABEL_47;
  }
  v11 = (unsigned int)v10;
  v12 = AERTCreateZoneHeap((unsigned int)v10);
  *((_QWORD *)this - 153) = v12;
  if ( !v12 )
  {
    started = -2147024882;
    v9 = 62LL;
    goto LABEL_47;
  }
  v14 = (char *)this - 1336;
  v15 = (void *)AE_ALLOCATE_SAFEMULT(v13, v11, v12, (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *((_QWORD *)this - 154) = v15;
  if ( !v15 )
  {
    started = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      70LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_29;
  }
  memset_0(v15, 0, v11);
  v51 = 0LL;
  if ( !*((_QWORD *)a2 + 12) )
  {
    v47 = &v51;
    v48 = 0LL;
    v49 = 1;
    v44 = (char *)this - 40;
    v45 = 0LL;
    v46 = 1;
    started = StartALPCHandleServer(*((_DWORD *)a2 + 22), &v45, &v48);
    wil::details::out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>::~out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>((__int64)&v44);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v47);
    if ( (started & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        79LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
        (const char *)started);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
      v20 = (void *)*((_QWORD *)v14 + 14);
      if ( v20 )
      {
        AERTDestroyZoneHeap(v20, v18, v19);
        *((_QWORD *)v14 + 14) = 0LL;
      }
      goto LABEL_48;
    }
    *(_QWORD *)(*((_QWORD *)this - 5) + 32LL) = (char *)this + 32;
    *((_DWORD *)this + 11) = *((_DWORD *)a2 + 22);
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v52);
  v21 = CSpatialCrossProcessBaseEndpoint::InitializeCPMemory(
          (CSpatialCrossProcessServerEndpoint *)((char *)this - 1336),
          *((struct ICrossProcessMemoryManager **)a2 + 13),
          *((struct tWAVEFORMATEX **)a2 + 15),
          (char *)v51,
          *((_DWORD *)a2 + 21),
          *((_DWORD *)a2 + 2),
          *((_DWORD *)a2 + 5),
          *((_DWORD *)a2 + 6),
          *((_DWORD *)a2 + 7),
          &v52);
  started = v21;
  if ( v21 >= 0 )
  {
    *(_OWORD *)((char *)this + 56) = *((_OWORD *)a2 + 2);
    v25 = *((_DWORD *)a2 + 12);
    *((_DWORD *)this + 18) = v25;
    v41 = 0LL;
    if ( v25 )
    {
      v26 = (void **)std::make_unique<unsigned char [0],0>(&v42, v25);
      v27 = 0LL;
      v28 = 0LL;
      if ( &v41 != v26 )
      {
        v27 = *v26;
        *v26 = 0LL;
        v41 = v27;
        v28 = v27;
      }
      std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v42);
      if ( !v27 )
      {
        started = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
          (const char *)0x8007000ELL);
        std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v41);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
LABEL_29:
        v29 = (void *)*((_QWORD *)v14 + 14);
        if ( v29 )
        {
          AERTDestroyZoneHeap(v29, v16, v17);
          *((_QWORD *)v14 + 14) = 0LL;
        }
        goto LABEL_48;
      }
      memcpy_0(v28, *((const void **)a2 + 7), *((unsigned int *)this + 18));
    }
    _InterlockedExchange(
      (volatile __int32 *)(*((_QWORD *)this - 4) + 44LL),
      (int)((float)((float)*(int *)(*((_QWORD *)a2 + 15) + 8LL)
                  / (float)*(unsigned __int16 *)(*((_QWORD *)a2 + 15) + 12LL))
          * (double)(int)*((_QWORD *)a2 + 9)
          / 10000000.0
          + 0.5));
    v30 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this - 164) + 24LL))(
            (char *)this - 1312,
            0LL,
            *((unsigned int *)a2 + 16));
    started = v30;
    if ( v30 >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this - 164) + 32LL))(
              (char *)this - 1312,
              *((unsigned int *)a2 + 16),
              0LL);
      started = v34;
      if ( v34 >= 0 )
      {
        v38 = *((_QWORD *)a2 + 12);
        if ( v38 )
        {
          wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)this + 2, v38);
          *((_QWORD *)this + 3) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)this - 4) + 64LL), 0x20u);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioResourceTaskCompletion>::operator=(
          (__int64 *)this - 70,
          *((_QWORD *)a2 + 14));
        v39 = v41;
        if ( v41 )
        {
          v41 = 0LL;
          *((_QWORD *)this + 10) = v39;
        }
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>((__int64 *)&v52, a3);
        *((_BYTE *)this - 1240) = 1;
        std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v41);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
        started = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          117LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
          (const char *)(unsigned int)v34);
        std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v41);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
        v37 = (void *)*((_QWORD *)v14 + 14);
        if ( v37 )
        {
          AERTDestroyZoneHeap(v37, v35, v36);
          *((_QWORD *)v14 + 14) = 0LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        115LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
        (const char *)(unsigned int)v30);
      std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v41);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
      v33 = (void *)*((_QWORD *)v14 + 14);
      if ( v33 )
      {
        AERTDestroyZoneHeap(v33, v31, v32);
        *((_QWORD *)v14 + 14) = 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
      (const char *)(unsigned int)v21);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
    v24 = (void *)*((_QWORD *)v14 + 14);
    if ( v24 )
    {
      AERTDestroyZoneHeap(v24, v22, v23);
      *((_QWORD *)v14 + 14) = 0LL;
    }
  }
LABEL_48:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
  ATL::CCritSecLock::~CCritSecLock(v43);
  return started;
}
