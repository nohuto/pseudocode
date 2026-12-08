/*
 * XREFs of ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCStandardCrossProcessEventManager@@UICrossProcessEventManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEventManager@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U1@U1@U?$_tlgWrapSz@G@@U4@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@55533AEBU?$_tlgWrapSz@G@@635@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     ?AddHead@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCPipeInstance@@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioPump@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?InitializePump@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_N@Z
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateDevicePipeDescriptor@@YAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CAudioDeviceGraph::Initialize(
        CAudioDeviceGraph *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IAudioGraphCallback *a3,
        BOOL a4)
{
  _RTL_CRITICAL_SECTION *v7; // rsi
  int DeviceGraphObjectCacheManager; // ebx
  __int64 v9; // rax
  int *v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct IUnknown **v15; // r14
  int v16; // eax
  __int64 v17; // rbx
  __int64 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int Instance; // eax
  int v22; // r12d
  int v23; // eax
  int v24; // eax
  __int64 v25; // r12
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  _QWORD *v29; // r12
  __int64 v30; // rcx
  int v31; // eax
  int v32; // eax
  __int64 v33; // r8
  unsigned __int16 *v34; // r14
  struct CPipeInstance *v35; // rax
  BOOL v36; // ebx
  unsigned int v37; // r8d
  int v38; // r8d
  __int64 v39; // r9
  __int64 v40; // rcx
  CPipeInstance *v41; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  void (*v46)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  struct IUnknown *v47; // rcx
  __int64 v48; // rdx
  void (*v49)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  struct IUnknown *v50; // rcx
  CPipeInstance *v51; // rcx
  __int64 v52; // rcx
  struct IUnknown *v53; // rcx
  CPipeInstance *v54; // rcx
  __int64 v55; // rcx
  struct IUnknown *v56; // rcx
  CPipeInstance *v57; // rcx
  __int64 v58; // rcx
  struct IUnknown *v59; // rcx
  CPipeInstance *v60; // rcx
  __int64 v61; // rcx
  struct IUnknown *v62; // rcx
  CPipeInstance *v63; // rcx
  __int64 v64; // rcx
  struct IUnknown *v65; // rcx
  __int64 v66; // rcx
  HRESULT v67; // eax
  CPipeInstance *v68; // rcx
  __int64 v69; // rcx
  struct IUnknown *v70; // rcx
  int v71; // eax
  CPipeInstance *v72; // rcx
  __int64 v73; // rcx
  struct IUnknown *v74; // rcx
  CPipeInstance *v75; // rcx
  __int64 v76; // rcx
  struct IUnknown *v77; // rcx
  __int64 v78; // rdx
  void (*v79)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  struct CPipeInstance *v80; // [rsp+80h] [rbp-148h] BYREF
  struct IDeviceGraphObjectCacheManager *v81; // [rsp+88h] [rbp-140h] BYREF
  bool v82; // [rsp+90h] [rbp-138h]
  LPVOID Context; // [rsp+98h] [rbp-130h] BYREF
  BOOL fPending; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-120h] BYREF
  BOOL v86[2]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-110h] BYREF
  LPVOID v88; // [rsp+C0h] [rbp-108h] BYREF
  struct IAudioGraphCallback *v89; // [rsp+C8h] [rbp-100h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-F8h] BYREF
  char *v91; // [rsp+D8h] [rbp-F0h]
  __int64 v92; // [rsp+E0h] [rbp-E8h] BYREF
  __int64 v93; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-D8h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-D0h] BYREF
  __int64 v96; // [rsp+100h] [rbp-C8h] BYREF
  CAudioDeviceGraph *v97; // [rsp+108h] [rbp-C0h] BYREF
  int v98; // [rsp+110h] [rbp-B8h]
  __int64 v99; // [rsp+118h] [rbp-B0h] BYREF
  int v100; // [rsp+120h] [rbp-A8h]
  _DWORD *v101; // [rsp+128h] [rbp-A0h]
  int v102[2]; // [rsp+130h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v103; // [rsp+138h] [rbp-90h]
  CAudioDeviceGraph *v104; // [rsp+148h] [rbp-80h]
  char v105; // [rsp+150h] [rbp-78h]
  __int64 v106; // [rsp+158h] [rbp-70h] BYREF
  float v107; // [rsp+160h] [rbp-68h]
  int v108; // [rsp+164h] [rbp-64h]
  BOOL v109; // [rsp+168h] [rbp-60h]
  GUID v110; // [rsp+170h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v86[0] = a4;
  v89 = a3;
  v93 = (__int64)this;
  v92 = (__int64)a2;
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  v90 = (__int64)this + 264;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v103 = v7;
  if ( !a3 )
  {
    DeviceGraphObjectCacheManager = -2147467261;
    v43 = 126LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v43,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCacheManager);
LABEL_52:
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return (unsigned int)DeviceGraphObjectCacheManager;
  }
  v94 = (__int64)this + 256;
  if ( *((_DWORD *)this + 64) )
  {
    DeviceGraphObjectCacheManager = -2005139440;
    v43 = 129LL;
    goto LABEL_48;
  }
  DeviceGraphObjectCacheManager = ValidateDevicePipeDescriptor((const struct tWAVEFORMATEX **)a2);
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    v43 = 132LL;
    goto LABEL_48;
  }
  v9 = *((_QWORD *)a2 + 4);
  if ( (double)(int)v9 > 25000000.0 )
  {
    DeviceGraphObjectCacheManager = -2147024809;
    v43 = 135LL;
    goto LABEL_48;
  }
  v95 = (__int64)this + 128;
  *((_QWORD *)this + 16) = v9;
  v101 = (_DWORD *)((char *)this + 140);
  *((_DWORD *)this + 35) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 76) = *((_DWORD *)a2 + 34);
  v96 = (__int64)this + 344;
  *(_QWORD *)v102 = (char *)this + 344;
  *(_OWORD *)((char *)this + 344) = *(_OWORD *)((char *)a2 + 148);
  v88 = (LPVOID)*((_QWORD *)a2 + 1);
  v10 = (int *)v88;
  *((_DWORD *)this + 77) = *((_DWORD *)a2 + 25);
  *((float *)this + 34) = (float)v10[1];
  v81 = 0LL;
  DeviceGraphObjectCacheManager = GetDeviceGraphObjectCacheManager(&v81);
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    v44 = 156LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCacheManager);
LABEL_51:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v81);
    goto LABEL_52;
  }
  v85 = 0LL;
  (**(void (__fastcall ***)(struct IDeviceGraphObjectCacheManager *, GUID *, __int64 *))v81)(
    v81,
    &GUID_bba447bc_0c11_4b7a_ba32_c5284a54692f,
    &v85);
  v11 = v85;
  v87 = *(_QWORD *)(*(_QWORD *)v85 + 24LL);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v99 = (__int64)&`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    v100 = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v99, v45, v46);
  }
  ((void (__fastcall *)(__int64, _QWORD))v87)(v11, *((_QWORD *)Context + 1));
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v85);
  v106 = *((_QWORD *)a2 + 4);
  v107 = (float)v10[1];
  v108 = *((unsigned __int16 *)v10 + 1);
  v109 = *((_DWORD *)a2 + 25) == 1;
  v12 = *(_QWORD *)v81;
  v87 = (__int64)a2 + 56;
  DeviceGraphObjectCacheManager = (*(__int64 (__fastcall **)(struct IDeviceGraphObjectCacheManager *, _QWORD, __int64 *, char *))(v12 + 24))(
                                    v81,
                                    *((_QWORD *)a2 + 7),
                                    &v106,
                                    (char *)this + 336);
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    v44 = 170LL;
    goto LABEL_50;
  }
  v15 = (struct IUnknown **)((char *)this + 144);
  v99 = (__int64)this + 144;
  DeviceGraphObjectCacheManager = ATL::CComCreator<ATL::CComObject<CAudioProcessor>>::CreateInstance(
                                    v14,
                                    v13,
                                    (_QWORD *)this + 18);
  if ( DeviceGraphObjectCacheManager < 0 )
  {
    v44 = 173LL;
    goto LABEL_50;
  }
  v104 = this;
  v105 = 1;
  v16 = ((__int64 (__fastcall *)(struct IUnknown *, bool, _QWORD))(*v15)->lpVtbl[1].QueryInterface)(
          *v15,
          *v101 != 0,
          *((_QWORD *)this + 42));
  DeviceGraphObjectCacheManager = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      177LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v16);
    v47 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v47->lpVtbl->Release)(v47);
    }
    goto LABEL_51;
  }
  v85 = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))(*v15)->lpVtbl->QueryInterface)(
    *v15,
    &GUID_bba447bc_0c11_4b7a_ba32_c5284a54692f,
    &v85);
  v17 = v85;
  v91 = *(char **)(*(_QWORD *)v85 + 24LL);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v97 = (CAudioDeviceGraph *)&`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    v98 = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v97, v48, v49);
  }
  ((void (__fastcall *)(__int64, _QWORD))v91)(v17, *((_QWORD *)Context + 1));
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v85);
  v18 = (__int64 *)((char *)this + 152);
  v91 = (char *)this + 152;
  Instance = ATL::CComCreator<ATL::CComObject<CAudioPump>>::CreateInstance(v20, v19, (_QWORD *)this + 19);
  v22 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      185LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)Instance);
    v50 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v50->lpVtbl->Release)(v50);
    }
    goto LABEL_64;
  }
  v97 = this;
  LOBYTE(v98) = 1;
  v80 = 0LL;
  v22 = CPipeInstance::CreateDevicePipeInstance(*v15, *((struct IUnknown **)this + 42), (__int64)a2, &v80);
  if ( v22 < 0 )
  {
    v51 = v80;
    v80 = 0LL;
    if ( v51 )
    {
      CPipeInstance::`scalar deleting destructor'(v51);
    }
    v52 = *v18;
    if ( *v18 )
    {
      *v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v53->lpVtbl->Release)(v53);
    }
    goto LABEL_64;
  }
  v23 = CPipeInstance::Initialize(v80);
  v22 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      197LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v23);
    v54 = v80;
    v80 = 0LL;
    if ( v54 )
    {
      CPipeInstance::`scalar deleting destructor'(v54);
    }
    v55 = *v18;
    if ( *v18 )
    {
      *v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v56->lpVtbl->Release)(v56);
    }
    goto LABEL_64;
  }
  v24 = CPipeInstance::ConnectAPOs(v80, v89);
  v22 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      199LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v24);
    v57 = v80;
    v80 = 0LL;
    if ( v57 )
    {
      CPipeInstance::`scalar deleting destructor'(v57);
    }
    v58 = *v18;
    if ( *v18 )
    {
      *v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v59->lpVtbl->Release)(v59);
    }
    goto LABEL_64;
  }
  v25 = *(_QWORD *)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail((__int64)v80 + 16)
                  + 32LL);
  v26 = *((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = 0LL;
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  *((_QWORD *)this + 47) = *(_QWORD *)(v25 + 24);
  v27 = *(_QWORD *)(v25 + 24);
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  }
  v28 = CPipeInstance::AddConnectionsAndActivateAPOs(
          v80,
          *((struct Windows::Media::Devices::IAudioDeviceModulesManager **)this + 47));
  v22 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      204LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v28);
    v60 = v80;
    v80 = 0LL;
    if ( v60 )
    {
      CPipeInstance::`scalar deleting destructor'(v60);
    }
    v61 = *v18;
    if ( *v18 )
    {
      *v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v62 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v62->lpVtbl->Release)(v62);
    }
    goto LABEL_64;
  }
  v82 = (v86[0] & 0x400001) != 0;
  v85 = (__int64)this + 384;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 48,
    0LL);
  mmdDevGetInstanceIdFromMMDeviceId(*(_QWORD *)v87, (__int64)this + 384);
  v29 = (_QWORD *)((char *)this + 392);
  if ( IsEqualGUID((const struct _GUID *)((char *)a2 + 164), &GUID_00000000_0000_0000_0000_000000000000) )
  {
    v30 = *v29;
    *v29 = 0LL;
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = Microsoft::WRL::Details::MakeAndInitialize<CStandardCrossProcessEventManager,ICrossProcessEventManager,>((_QWORD *)this + 49);
    v22 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        218LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v31);
      v63 = v80;
      v80 = 0LL;
      if ( v63 )
      {
        CPipeInstance::`scalar deleting destructor'(v63);
      }
      v64 = *v18;
      if ( *v18 )
      {
        *v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      v65 = *v15;
      if ( *v15 )
      {
        *v15 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v65->lpVtbl->Release)(v65);
      }
      goto LABEL_64;
    }
  }
  else
  {
    v66 = *v29;
    *v29 = 0LL;
    if ( v66 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v67 = CoCreateInstance(
            (const IID *const)((char *)a2 + 164),
            0LL,
            0x17u,
            &GUID_c4e70434_407d_416b_94be_9717b79065fb,
            (LPVOID *)this + 49);
    v86[0] = v67;
    if ( v67 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        222LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v67);
      v68 = v80;
      v80 = 0LL;
      if ( v68 )
      {
        CPipeInstance::`scalar deleting destructor'(v68);
      }
      v69 = *v18;
      if ( *v18 )
      {
        *v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
      }
      v70 = *v15;
      if ( *v15 )
      {
        *v15 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v70->lpVtbl->Release)(v70);
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v81);
      if ( v7 )
      {
        LeaveCriticalSection(v7);
      }
      return v86[0];
    }
    v71 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 24LL))(*v29, (char *)a2 + 180);
    v22 = v71;
    if ( v71 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        223LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v71);
      v72 = v80;
      v80 = 0LL;
      if ( v72 )
      {
        CPipeInstance::`scalar deleting destructor'(v72);
      }
      v73 = *v18;
      if ( *v18 )
      {
        *v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      }
      v74 = *v15;
      if ( *v15 )
      {
        *v15 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v74->lpVtbl->Release)(v74);
      }
      goto LABEL_64;
    }
  }
  v32 = CAudioDeviceGraph::InitializePump(this, v80, a2, v82);
  v22 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      227LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v32);
    v75 = v80;
    v80 = 0LL;
    if ( v75 )
    {
      CPipeInstance::`scalar deleting destructor'(v75);
    }
    v76 = *v18;
    if ( *v18 )
    {
      *v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    v77 = *v15;
    if ( *v15 )
    {
      *v15 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v77->lpVtbl->Release)(v77);
    }
LABEL_64:
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v81);
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return (unsigned int)v22;
  }
  Context = (char *)this + 216;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  *(_QWORD *)v86 = (char *)this + 216;
  v89 = v80;
  ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::AddHead(
    (__int64 *)this + 21,
    (__int64 *)&v89,
    v33);
  v34 = (unsigned __int16 *)v88;
  if ( this != (CAudioDeviceGraph *)-216LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  }
  v35 = v80;
  v80 = 0LL;
  *((_QWORD *)this + 20) = v35;
  *(_DWORD *)v94 = 1;
  *((_DWORD *)this + 28) = 0;
  if ( *v34 == 0xFFFE )
  {
    v110 = *(GUID *)(v34 + 12);
  }
  else
  {
    v110 = GUID_00000000_0000_0010_8000_00aa00389b71;
    v110.Data1 = *v34;
  }
  v36 = 0;
  v37 = 0;
  if ( *((_DWORD *)a2 + 24) )
  {
    while ( !IsEqualGUID(
               (const struct _GUID *)((char *)a2 + 16 * v37 + 196),
               &GUID_0fa53099_5317_46af_9376_9a04a4b550f9) )
    {
      v37 = v38 + 1;
      if ( v37 >= *((_DWORD *)a2 + 24) )
      {
        goto LABEL_36;
      }
    }
    v36 = 1;
  }
LABEL_36:
  v88 = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, v86, &v88) && v86[0] )
  {
    v97 = (CAudioDeviceGraph *)&`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    v88 = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    v98 = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v97, v78, v79);
  }
  v40 = *((_QWORD *)v88 + 1);
  if ( *(_DWORD *)v40 > 4u
    && (*(_QWORD *)(v40 + 16) & 0x400000000001LL) != 0
    && (*(_QWORD *)(v40 + 24) & 0x400000000001LL) == *(_QWORD *)(v40 + 24) )
  {
    fPending = v36;
    v94 = (__int64)&v110;
    v93 = *(_QWORD *)v85;
    v92 = *(_QWORD *)v87;
    v99 = (__int64)a2 + 120;
    v89 = (struct AUDIO_DEVICE_PIPE_DESCRIPTOR *)((char *)a2 + 104);
    LODWORD(v87) = v109;
    LODWORD(v90) = v108;
    *(float *)&v85 = v107;
    LODWORD(Context) = *v101;
    *(double *)&v95 = (double)(int)*(_QWORD *)v95 / 10000000.0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v40,
      (unsigned __int8 *)dword_1400B4212,
      *(const GUID **)v102,
      v39,
      &v96,
      (__int64)&v95,
      (__int64)&Context,
      (__int64)&v85,
      (__int64)&v90,
      (__int64)&v87,
      (__int64 *)&v89,
      &v99,
      (void **)&v92,
      (void **)&v93,
      &v94,
      (__int64)&fPending);
  }
  v41 = v80;
  v80 = 0LL;
  if ( v41 )
  {
    CPipeInstance::`scalar deleting destructor'(v41);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v81);
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}
