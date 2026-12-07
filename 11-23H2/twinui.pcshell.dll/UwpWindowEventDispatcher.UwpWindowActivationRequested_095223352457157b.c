/*
 * XREFs of ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 * Callers:
 *     ?ImmersiveWindowCreated@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivationRequestedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?0$$V@WindowEventDispatcher_AppViewActivationRequested@ViewManagerInteropTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$MakeAndInitialize@VViewEventArgsForNavigationRequest@@UIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$T@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$QEA$$T@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnWindowAdded@PEBGI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG$$QEAI@Z
 *     ??0?$com_ptr_t@UIUwpWindowManagerBridge@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIUwpWindowManagerBridge@@@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1WindowEventDispatcher_AppViewActivationRequested@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAA@XZ
 *     ??4?$shared_ptr@UViewEventRegistration@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddPendingActivationResume@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?attach@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CollectOriginalValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CompareNewValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?FireEvents@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAV2@PEAUIUwpWindowWrapperInternal@@@Z
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@I@Z
 *     ?GetWindowKindAndModel@@YAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@PEAW4AppModelKind@2345@PEAPEAUIAppModel@2345@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIViewPresentationMediator@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowActivationRequested(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *a2,
        struct Windows::Internal::ApplicationModel::WindowManagement::IActivationRequestedEventArgs *a3)
{
  RTL_SRWLOCK *v6; // rdi
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  void *v10; // rdx
  struct IUwpWindowWrapperInternal *v11; // rbx
  __int64 *v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **); // rdi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  RTL_SRWLOCK *v22; // rdi
  int *v23; // rdi
  RTL_SRWLOCK *v25; // r15
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64, void **); // rdi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  int *v33; // r9
  __int64 v34; // rax
  __int64 v35; // rsi
  __int64 (__fastcall *v36)(__int64, _QWORD, __int64, void **); // rdi
  int v37; // eax
  int v38; // eax
  std::_Ref_count_base *v39; // rdi
  int v40; // eax
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rsi
  __int64 (__fastcall *v44)(__int64, _QWORD, void **); // rdi
  int v45; // eax
  int v46; // [rsp+20h] [rbp-268h]
  unsigned int v47; // [rsp+30h] [rbp-258h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *v48; // [rsp+38h] [rbp-250h] BYREF
  __int64 v49; // [rsp+40h] [rbp-248h] BYREF
  void *v50; // [rsp+48h] [rbp-240h] BYREF
  std::_Ref_count_base *v51; // [rsp+50h] [rbp-238h]
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v52; // [rsp+58h] [rbp-230h] BYREF
  struct IUwpWindowWrapperInternal *v53; // [rsp+60h] [rbp-228h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *v54; // [rsp+68h] [rbp-220h] BYREF
  __int64 v55; // [rsp+70h] [rbp-218h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp-210h] BYREF
  int v57; // [rsp+80h] [rbp-208h] BYREF
  int v58; // [rsp+84h] [rbp-204h] BYREF
  RTL_SRWLOCK *v59; // [rsp+88h] [rbp-200h]
  __int64 v60; // [rsp+90h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+98h] [rbp-1F0h] BYREF
  char v62[8]; // [rsp+B0h] [rbp-1D8h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-1D0h]
  __int64 v64; // [rsp+C0h] [rbp-1C8h]
  int v65; // [rsp+C8h] [rbp-1C0h]
  char v66; // [rsp+CCh] [rbp-1BCh]
  int v67; // [rsp+D0h] [rbp-1B8h]
  char v68; // [rsp+D4h] [rbp-1B4h]
  int v69; // [rsp+D8h] [rbp-1B0h]
  char v70; // [rsp+DCh] [rbp-1ACh]
  int v71; // [rsp+E0h] [rbp-1A8h]
  char v72; // [rsp+E4h] [rbp-1A4h]
  int v73; // [rsp+E8h] [rbp-1A0h]
  char v74; // [rsp+ECh] [rbp-19Ch]
  RTL_SRWLOCK *v75; // [rsp+F0h] [rbp-198h]
  RTL_SRWLOCK *v76; // [rsp+F8h] [rbp-190h]
  volatile signed __int32 *v77[40]; // [rsp+100h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v76 = this;
  v6 = this;
  v59 = this;
  v52 = a2;
  ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::WindowEventDispatcher_AppViewActivationRequested(
    (__int64)v77,
    (char)a2);
  if ( !LOBYTE(v6[64].Ptr) )
  {
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v77,
      -2144927436);
LABEL_30:
    ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::~WindowEventDispatcher_AppViewActivationRequested(v77);
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v57);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      839LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v7,
      v46);
  }
  v55 = 0LL;
  if ( a3 )
  {
    v8 = *(_QWORD *)a3;
    v55 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IActivationRequestedEventArgs *, __int64 *))(v8 + 48))(
           a3,
           &v55);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        844LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v9,
        v46);
    }
  }
  *(_OWORD *)v61 = 0LL;
  v53 = 0LL;
  v75 = this + 61;
  SRWLock = this + 61;
  AcquireSRWLockExclusive(this + 61);
  v48 = (struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *)&this[61];
  UwpWindowEventDispatcher::GetCachedView((__int64)this, &v50, v57);
  v10 = v50;
  v50 = 0LL;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::attach((__int64 *)&v53, (__int64)v10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v50);
  v11 = v53;
  if ( !v53 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      854LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8007139FLL,
      v46);
  }
  v12 = (__int64 *)(*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *, void **))(*(_QWORD *)v53 + 264LL))(
                     v53,
                     &v50);
  std::shared_ptr<ViewEventRegistration>::operator=(v61, v12);
  if ( v51 )
  {
    std::_Ref_count_base::_Decref(v51);
  }
  v13 = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *, __int64))(*(_QWORD *)v11 + 152LL))(v11, v55);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      858LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v13,
      v46);
  }
  if ( this != (RTL_SRWLOCK *)-488LL )
  {
    ReleaseSRWLockExclusive(this + 61);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)v11 + 464LL))(v11) )
  {
    v48 = 0LL;
    v49 = 0LL;
    v38 = Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForNavigationRequest,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs,std::nullptr_t>(
            &v49,
            (__int64 *)&v48);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        868LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v38,
        v46);
    }
    wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v53,
      &v48);
    v50 = 0LL;
    v39 = v61[0];
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
    v40 = AgileGitPtr::CopyLocal(
            (std::_Ref_count_base *)((char *)v39 + 24),
            &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
            &v50);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        874LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v40,
        v46);
    }
    v41 = (*(__int64 (__fastcall **)(void *, struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *, __int64))(*(_QWORD *)v50 + 24LL))(
            v50,
            v48,
            v49);
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        876LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v41,
        v46);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v49);
    v6 = v59;
  }
  v14 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, unsigned int *))(*(_QWORD *)a2 + 56LL))(
          a2,
          &v47);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      882LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v14,
      v46);
  }
  if ( v47 )
  {
    v54 = 0LL;
    wil::com_ptr_t<IUwpWindowManagerBridge,wil::err_exception_policy>::com_ptr_t<IUwpWindowManagerBridge,wil::err_exception_policy>(
      &v48,
      (__int64)v6[40].Ptr);
    v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v48 + 48LL))(
            v48,
            &v52);
    v16 = *(_QWORD *)v15;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **))(**(_QWORD **)v15 + 80LL);
    wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset((__int64 *)&v54);
    v18 = v17(v16, v47, &v54);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        887LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v18,
        v46);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v52);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
    v48 = 0LL;
    GetWindowKindAndModel(v54, (enum Windows::Internal::ApplicationModel::WindowManagement::AppModelKind *)&v49, &v48);
    v62[0] = 0;
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v69 = 6;
    v70 = 0;
    v71 = 0;
    v72 = 0;
    v73 = 0;
    v74 = 0;
    wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v53,
      &v60);
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v60 + 352LL))(v60, &v58);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        898LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v19,
        v46);
    }
    if ( v58 )
    {
      AcquireSRWLockExclusive(this + 61);
      v52 = (struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *)&this[61];
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::CollectOriginalValues(
        (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v62,
        v11);
      v20 = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, _QWORD, _QWORD))(*(_QWORD *)v11 + 200LL))(
              v11,
              v54,
              v47,
              0LL);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          911LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v20,
          v46);
      }
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::CompareNewValues(
        (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v62,
        v11);
      if ( this != (RTL_SRWLOCK *)-488LL )
      {
        ReleaseSRWLockExclusive(this + 61);
      }
      v50 = 0LL;
      v21 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, __int64 *))(*(_QWORD *)a2 + 120LL))(
              a2,
              &v49);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          920LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v21,
          v46);
      }
      if ( (_DWORD)v49 == 1 )
      {
        v25 = v59;
        v26 = (*(__int64 (__fastcall **)(PVOID, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v59[40].Ptr + 48LL))(
                v59[40].Ptr,
                &v52);
        v27 = *(_QWORD *)v26;
        v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(**(_QWORD **)v26 + 136LL);
        wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&v50);
        v29 = v28(v27, v47, 1LL, &v50);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            923LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v29,
            v46);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v52);
        if ( !IsBamoEnabled(v31, v30, v32, v33)
          || (*(unsigned int (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)v11 + 224LL))(v11) == 1 )
        {
          wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&v50);
          v34 = (*(__int64 (__fastcall **)(PVOID, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v25[40].Ptr + 40LL))(
                  v25[40].Ptr,
                  &v52);
          v35 = *(_QWORD *)v34;
          v36 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(**(_QWORD **)v34 + 224LL);
          wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&v50);
          v37 = v36(v35, v47, 1LL, &v50);
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              929LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v37,
              v46);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v52);
        }
      }
      else
      {
        UwpWindowEventDispatcher::AddPendingActivationResume(this, (__int64)v11, v47);
      }
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v50);
      if ( v62[0] )
      {
        UwpWindowEventDispatcher::WindowIdChangedEventHelper::FireEvents(
          (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v62,
          (struct UwpWindowEventDispatcher *)this,
          (__int64 (__fastcall ***)(struct IUwpWindowWrapperInternal *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))v11);
      }
    }
    else
    {
      v50 = 0LL;
      v42 = (*(__int64 (__fastcall **)(PVOID, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v59[40].Ptr + 48LL))(
              v59[40].Ptr,
              &v52);
      v43 = *(_QWORD *)v42;
      v44 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(**(_QWORD **)v42 + 56LL);
      wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset((__int64 *)&v50);
      v45 = v44(v43, v47, &v50);
      if ( v45 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          904LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v45);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v52);
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v50);
    }
    v22 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    SRWLock = v22;
    (*(void (__fastcall **)(struct IUwpWindowWrapperInternal *, _QWORD))(*(_QWORD *)v11 + 496LL))(v11, v47);
    if ( v22 )
    {
      ReleaseSRWLockExclusive(v22);
    }
    v23 = (int *)(*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *, __int64 *))(*(_QWORD *)v11 + 288LL))(
                   v11,
                   &v49);
    SRWLock = (PSRWLOCK)(*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)v11 + 272LL))(v11);
    ViewManagerInteropTraceLogging::WindowEventDispatcher_OnWindowAdded<unsigned short const *,unsigned int>(
      (const WCHAR **)&SRWLock,
      v23);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v77, 0);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
    UwpWindowEventDispatcher::WindowIdChangedEventHelper::~WindowIdChangedEventHelper((UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v62);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v54);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v53);
    if ( v61[1] )
    {
      std::_Ref_count_base::_Decref(v61[1]);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v55);
    goto LABEL_30;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v53);
  if ( v61[1] )
  {
    std::_Ref_count_base::_Decref(v61[1]);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v55);
  ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::~WindowEventDispatcher_AppViewActivationRequested(v77);
  return 0LL;
}
