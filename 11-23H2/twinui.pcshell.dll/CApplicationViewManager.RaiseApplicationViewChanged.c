/*
 * XREFs of ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z
 *     ?SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z
 *     ?SetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z
 *     ?WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z
 *     _lambda_00579e35fd3f40d9daeda2b75c1830f2_::operator()
 *     _lambda_3752109e28d6ea02fd1f915d996064c2_::operator()
 *     _lambda_d87bb6e841689a33a8176d79960f4277_::operator()
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??0?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTask@NotificationDispatcher@@AEAAJPEAUIAsyncCallback@@@Z
 *     ?Destroy@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::_lambda_4181134c5161f261fff3e61f273c9fd8_
 *     atexit
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationViewManager::RaiseApplicationViewChanged(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4)
{
  int CallbackArray; // eax
  int v9; // edi
  NotificationDispatcher *v10; // r12
  struct IAsyncCallback *v11; // rbx
  char *v12; // rax
  char *v13; // rdi
  int v14; // eax
  int (__fastcall *v16)(_QWORD, GUID *, BOOL *); // rbx
  int v17; // eax
  void *v18; // rbx
  void *v19; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v21; // rdx
  void (*v22)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void *v23; // rbx
  void *v24; // rbx
  HANDLE v25; // rax
  void *v26; // rbx
  HANDLE v27; // rax
  __int64 v28; // rdx
  void (*v29)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void *v30; // rbx
  HANDLE v31; // rax
  void *v32; // rbx
  HANDLE v33; // rax
  __int64 v34; // rdx
  void (*v35)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v36[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IObjectArray *v37; // [rsp+28h] [rbp-D8h] BYREF
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v39; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v41; // [rsp+40h] [rbp-C0h] BYREF
  void (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v43; // [rsp+50h] [rbp-B0h] BYREF
  struct IAsyncCallback *v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_RUN_ONCE *v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+70h] [rbp-90h]
  _RTL_RUN_ONCE *v48; // [rsp+78h] [rbp-88h] BYREF
  int v49; // [rsp+80h] [rbp-80h]
  _RTL_RUN_ONCE *v50; // [rsp+88h] [rbp-78h] BYREF
  int v51; // [rsp+90h] [rbp-70h]
  void (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h] BYREF
  struct IObjectArray *v55; // [rsp+B8h] [rbp-48h] BYREF
  void **v56; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v57[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  int *v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+F8h] [rbp-8h] BYREF
  char v62; // [rsp+FCh] [rbp-4h]
  GUID v63; // [rsp+100h] [rbp+0h] BYREF
  int v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  LPVOID v66; // [rsp+130h] [rbp+30h]
  char v67; // [rsp+138h] [rbp+38h]
  __int64 v68; // [rsp+140h] [rbp+40h]
  __int128 v69; // [rsp+148h] [rbp+48h]
  __int128 v70; // [rsp+158h] [rbp+58h]
  __int128 v71; // [rsp+168h] [rbp+68h]
  __int128 v72; // [rsp+178h] [rbp+78h]
  __int128 v73; // [rsp+188h] [rbp+88h]
  __int128 v74; // [rsp+198h] [rbp+98h]
  __int128 v75; // [rsp+1A8h] [rbp+A8h]
  __int128 v76; // [rsp+1B8h] [rbp+B8h]
  __int128 v77; // [rsp+1C8h] [rbp+C8h]
  __int64 v78; // [rsp+1D8h] [rbp+D8h]
  _BYTE v79[24]; // [rsp+1E0h] [rbp+E0h] BYREF
  void *v80; // [rsp+1F8h] [rbp+F8h]
  void **v81; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v82[3]; // [rsp+208h] [rbp+108h] BYREF
  int v83; // [rsp+220h] [rbp+120h]
  int *v84; // [rsp+228h] [rbp+128h]
  int *v85; // [rsp+230h] [rbp+130h]
  int v86; // [rsp+238h] [rbp+138h] BYREF
  char v87; // [rsp+23Ch] [rbp+13Ch]
  GUID v88; // [rsp+240h] [rbp+140h] BYREF
  int v89; // [rsp+260h] [rbp+160h] BYREF
  const char *v90; // [rsp+268h] [rbp+168h]
  LPVOID v91; // [rsp+270h] [rbp+170h]
  char v92; // [rsp+278h] [rbp+178h]
  __int64 v93; // [rsp+280h] [rbp+180h]
  __int128 v94; // [rsp+288h] [rbp+188h]
  __int128 v95; // [rsp+298h] [rbp+198h]
  __int128 v96; // [rsp+2A8h] [rbp+1A8h]
  __int128 v97; // [rsp+2B8h] [rbp+1B8h]
  __int128 v98; // [rsp+2C8h] [rbp+1C8h]
  __int128 v99; // [rsp+2D8h] [rbp+1D8h]
  __int128 v100; // [rsp+2E8h] [rbp+1E8h]
  __int128 v101; // [rsp+2F8h] [rbp+1F8h]
  __int128 v102; // [rsp+308h] [rbp+208h]
  __int64 v103; // [rsp+318h] [rbp+218h]
  _BYTE v104[24]; // [rsp+320h] [rbp+220h] BYREF
  void *v105; // [rsp+338h] [rbp+238h]
  void (__fastcall ***v106)(_QWORD, GUID *, __int64 *); // [rsp+340h] [rbp+240h] BYREF
  unsigned int v107; // [rsp+348h] [rbp+248h]
  __int64 v108; // [rsp+350h] [rbp+250h] BYREF
  struct IObjectArray *v109; // [rsp+358h] [rbp+258h] BYREF
  void **v110; // [rsp+360h] [rbp+260h] BYREF
  char v111[24]; // [rsp+368h] [rbp+268h] BYREF
  int v112; // [rsp+380h] [rbp+280h]
  int v113; // [rsp+398h] [rbp+298h]
  GUID v114; // [rsp+3A0h] [rbp+2A0h] BYREF
  LPVOID lpMem; // [rsp+3D0h] [rbp+2D0h]
  char v116; // [rsp+3D8h] [rbp+2D8h]
  volatile signed __int32 *v117; // [rsp+480h] [rbp+380h] BYREF
  volatile signed __int32 *v118; // [rsp+498h] [rbp+398h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  v82[0] = 0LL;
  v82[1] = &v81;
  v82[2] = 0LL;
  v83 = 0;
  v84 = &v89;
  v85 = &v86;
  v86 = 0;
  v87 = 0;
  v92 = 0;
  v89 = 0;
  v90 = "RaiseApplicationViewChange";
  v91 = 0LL;
  v93 = 1LL;
  memset(v104, 0, sizeof(v104));
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 0LL;
  v105 = 0LL;
  v81 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StartActivity(
    (__int64)&v81,
    a2,
    a3,
    a4);
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v37);
  CallbackArray = AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 96), &v37);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      627LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  else
  {
    if ( a3 == 7 )
    {
      *(_QWORD *)v36 = 0LL;
      v16 = (int (__fastcall *)(_QWORD, GUID *, BOOL *))**a2;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v36);
      if ( v16(a2, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0, v36) >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v36 + 40LL))(*(_QWORD *)v36, 0LL);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            635LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v17);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v36);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 592) + 40LL))(*(_QWORD *)(a1 + 592), a2, a3);
    v10 = *(NotificationDispatcher **)(a1 + 672);
    v42 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v42);
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v52 = a2;
    v42 = 0LL;
    v53 = a3;
    v54 = a4;
    v45 = 0LL;
    v55 = v37;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v55);
    v56 = &wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    v57[0] = 0LL;
    v57[1] = &v56;
    v57[2] = 0LL;
    v58 = 0;
    v59 = 0LL;
    v60 = &v61;
    v61 = 0;
    v62 = 0;
    v67 = 0;
    v64 = 0;
    v65 = 0LL;
    v66 = 0LL;
    v68 = 1LL;
    memset(v79, 0, sizeof(v79));
    v69 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v72 = 0LL;
    v73 = 0LL;
    v74 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    v78 = 0LL;
    v80 = 0LL;
    wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (__int64)&v56,
      (__int64)&v81);
    v56 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
    v106 = v52;
    v52 = 0LL;
    v107 = v53;
    v108 = v54;
    v54 = 0LL;
    v109 = v55;
    v55 = 0LL;
    wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v110,
      (__int64)&v56,
      v58 != 0);
    v110 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
    v11 = 0LL;
    v12 = (char *)operator new(400LL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v12 + 8));
      *((_DWORD *)v13 + 11) = 1;
      *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
      *((_QWORD *)v13 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      lambda_4181134c5161f261fff3e61f273c9fd8_::_lambda_4181134c5161f261fff3e61f273c9fd8_(
        (__int64)(v13 + 48),
        (__int64 *)&v106);
      *(_QWORD *)v13 = off_1807A18F0;
      *((_QWORD *)v13 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v11 = (struct IAsyncCallback *)v13;
    }
    v44 = v11;
    v110 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
    wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v110);
    wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v118);
    wil::details::shared_buffer::reset(&v117);
    if ( v116 )
    {
      v19 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v19);
      v116 = 0;
    }
    lpMem = 0LL;
    if ( v113 == 1 )
    {
      v113 = 2;
      Context = 0LL;
      if ( __std_init_once_begin_initialize(
             &`ApplicationViewManagementLogging::Instance'::`2'::wrapper,
             0,
             &fPending,
             &Context)
        && fPending )
      {
        v46 = &`ApplicationViewManagementLogging::Instance'::`2'::wrapper;
        Context = &qword_18098DDC8;
        qword_18098DDC8 = (__int64)&ShellScreenClippingLogging::`vftable';
        qword_18098DDE0 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
        v47 = 0;
        wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v46, v21, v22);
      }
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)Context + 1), &v114);
    }
    v113 = 3;
    if ( v112 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v111);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v109);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v108);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v106);
    if ( v11 )
    {
      v14 = NotificationDispatcher::AddTask(v10, v11);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          29LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
      }
      else
      {
        (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)v11 + 16LL))(v11);
        v9 = 0;
      }
    }
    else
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v44);
    }
    v56 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
    wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v56);
    if ( v80 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80, 0xFFFFFFFF) == 1 )
      {
        v23 = v80;
        if ( v80 )
        {
          wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v80 + 8);
          operator delete(v23);
        }
      }
      v80 = 0LL;
    }
    if ( *(_QWORD *)v79 )
    {
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)v79, 0xFFFFFFFF) == 1 )
      {
        v24 = *(void **)v79;
        v25 = GetProcessHeap();
        HeapFree(v25, 0, v24);
      }
      *(_OWORD *)v79 = 0LL;
    }
    if ( v67 )
    {
      v26 = v66;
      v27 = GetProcessHeap();
      HeapFree(v27, 0, v26);
      v67 = 0;
    }
    v66 = 0LL;
    if ( v61 == 1 )
    {
      v61 = 2;
      v41 = 0LL;
      if ( __std_init_once_begin_initialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &v39, &v41)
        && v39 )
      {
        v48 = &`ApplicationViewManagementLogging::Instance'::`2'::wrapper;
        v41 = &qword_18098DDC8;
        qword_18098DDC8 = (__int64)&ShellScreenClippingLogging::`vftable';
        qword_18098DDE0 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
        v49 = 0;
        wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v48, v28, v29);
      }
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v41 + 1), &v63);
    }
    v61 = 3;
    if ( v58 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v57);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v55);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v52);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v42);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        661LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v9 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v37);
  v81 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v81);
  if ( v105 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v105, 0xFFFFFFFF) == 1 )
    {
      v18 = v105;
      if ( v105 )
      {
        wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v105 + 8);
        operator delete(v18);
      }
    }
    v105 = 0LL;
  }
  if ( *(_QWORD *)v104 )
  {
    if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)v104, 0xFFFFFFFF) == 1 )
    {
      v30 = *(void **)v104;
      v31 = GetProcessHeap();
      HeapFree(v31, 0, v30);
    }
    *(_OWORD *)v104 = 0LL;
  }
  if ( v92 )
  {
    v32 = v91;
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
    v92 = 0;
  }
  v91 = 0LL;
  if ( v86 == 1 )
  {
    v86 = 2;
    v43 = 0LL;
    if ( __std_init_once_begin_initialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, v36, &v43)
      && v36[0] )
    {
      v50 = &`ApplicationViewManagementLogging::Instance'::`2'::wrapper;
      v43 = &qword_18098DDC8;
      qword_18098DDC8 = (__int64)&ShellScreenClippingLogging::`vftable';
      qword_18098DDE0 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
      v51 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v50, v34, v35);
    }
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v43 + 1), &v88);
  }
  v86 = 3;
  if ( v83 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v82);
  }
  return (unsigned int)v9;
}
