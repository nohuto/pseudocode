/*
 * XREFs of ?OnShowWindowPolicy@CApplicationManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0O@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0O@$$CBG@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellPositionerActivationHandler@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellPositionerActivationHandler@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$try_com_query_nothrow@UIWin32ApplicationView@@PEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_returncode_policy@wil@@@0@$$QEAPEAUIApplicationView@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CompareToItemData@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??B?$ComPtrRef@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIApplicationView@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?_MonitorFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?GetInt32@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@PEAH@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationManager::OnShowWindowPolicy(
        CApplicationManager *this,
        HWND a2,
        __int64 a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  RTL_SRWLOCK *v8; // rbx
  __int64 *AddressOf; // rax
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  __int64 *v14; // rax
  CApplicationManager *v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rbx
  __int64 *ViewPropertySetFromHintsForWin32; // rax
  __int64 *v20; // rdi
  __int64 *v21; // rax
  HRESULT Service; // edi
  int v23; // eax
  __int64 **v25; // rcx
  PVOID Ptr; // rdi
  void (__fastcall *v27)(PVOID, HWND, __int64 *); // rbx
  __int64 *v28; // rax
  struct Windows::Foundation::Collections::IPropertySet *v29; // rbx
  __int64 *v30; // rax
  HSTRING_HEADER *v31; // rax
  __int64 *v32; // rdi
  __int64 *v33; // rax
  HRESULT v34; // edi
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  __int64 **v38; // [rsp+40h] [rbp-49h] BYREF
  int v39[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 *v40; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v41; // [rsp+58h] [rbp-31h] BYREF
  int v42[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-21h] BYREF
  __int64 v44; // [rsp+70h] [rbp-19h] BYREF
  HSTRING_HEADER v45; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  *a4 = 0;
  *a5 = 0LL;
  if ( (unsigned int)IsShellManagedWindow((__int64)a2)
    || !(unsigned int)GetWindowBand((__int64)a2, (__int64)&v43)
    || v43 != 1 )
  {
    return 0LL;
  }
  v8 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  *(_QWORD *)v39 = 0LL;
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)v39);
  CApplicationManager::_MonitorFromWindow(
    (CApplicationManager *)((char *)this - 368),
    a2,
    (struct IImmersiveMonitor **)AddressOf);
  v10 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, __int64, _QWORD, int, _DWORD))(**((_QWORD **)this + 21) + 24LL))(
          *((_QWORD *)this + 21),
          a2,
          v43,
          1LL,
          *(_QWORD *)v39,
          1,
          0);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v39);
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  if ( v10 )
  {
    v41 = 0LL;
    v38 = &v41;
    v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationView>>::operator IApplicationView * *((__int64 **)&v38);
    v16 = CApplicationManager::_HandleCreation_EnsureApplicationView(v15, 0LL, a2, (struct IApplicationView **)v14);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3591LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_15:
      Microsoft::WRL::ComPtr<IApplicationView>::~ComPtr<IApplicationView>((__int64 *)&v41);
      return v17;
    }
    v18 = 0LL;
    v40 = 0LL;
    v38 = (__int64 **)v41;
    wil::try_com_query_nothrow<IWin32ApplicationView,IApplicationView *>(
      v39,
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v38);
    if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(v39) )
    {
      ViewPropertySetFromHintsForWin32 = Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
                                           (__int64 *)&v38,
                                           *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v39);
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::operator=(
        (__int64 *)&v40,
        ViewPropertySetFromHintsForWin32);
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v38);
      v18 = v40;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v39);
    *(_QWORD *)v42 = 0LL;
    v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerActivationHandler>>((__int64 *)v42);
    v21 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 320, (__int64 *)&v38);
    Service = IUnknown_QueryService(
                (IUnknown *)*v21,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
                (void **)v20);
    CompareToItemData::~CompareToItemData((__int64 *)&v38);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3603LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)Service);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)v42);
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v40);
      v17 = Service;
      goto LABEL_15;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, _QWORD, unsigned int *, struct tagRECT *))(**(_QWORD **)v42 + 32LL))(
            *(_QWORD *)v42,
            v41,
            v18,
            0LL,
            a4,
            a5);
    v17 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3604LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)v42);
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v40);
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)v42);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v40);
    v25 = &v41;
    goto LABEL_30;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl,
         v11,
         v12,
         v13) )
  {
    v40 = 0LL;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v27 = *(void (__fastcall **)(PVOID, HWND, __int64 *))(*(_QWORD *)Ptr + 48LL);
    v38 = &v40;
    v28 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationView>>::operator IApplicationView * *((__int64 **)&v38);
    v27(Ptr, a2, v28);
    v29 = 0LL;
    v41 = 0LL;
    v38 = (__int64 **)v40;
    wil::try_com_query_nothrow<IWin32ApplicationView,IApplicationView *>(
      v39,
      (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v38);
    if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(v39) )
    {
      v30 = Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
              (__int64 *)&v38,
              *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v39);
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::operator=(
        (__int64 *)&v41,
        v30);
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v38);
      v29 = (struct Windows::Foundation::Collections::IPropertySet *)v41;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v39);
    if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v41) )
    {
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v38,
        v29);
      v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, L"SnapWindow.Id");
      if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetInt32(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v38,
                  (HSTRING)v31[1].Reserved.Reserved1,
                  v42) >= 0 )
      {
        *(_QWORD *)v39 = 0LL;
        v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerActivationHandler>>((__int64 *)v39);
        v33 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 320, &v44);
        v34 = IUnknown_QueryService(
                (IUnknown *)*v33,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
                (void **)v32);
        CompareToItemData::~CompareToItemData(&v44);
        if ( v34 < 0 )
        {
          v35 = (unsigned int)v34;
          v36 = 3629LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v36,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)v35);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)v39);
          Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v38);
          wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v41);
          Microsoft::WRL::ComPtr<IApplicationView>::~ComPtr<IApplicationView>((__int64 *)&v40);
          return (unsigned int)v34;
        }
        v37 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, struct Windows::Foundation::Collections::IPropertySet *, unsigned int *, struct tagRECT *))(**(_QWORD **)v39 + 48LL))(
                *(_QWORD *)v39,
                v40,
                v29,
                a4,
                a5);
        v34 = v37;
        if ( v37 < 0 )
        {
          v35 = (unsigned int)v37;
          v36 = 3630LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)v39);
      }
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v38);
    }
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&v41);
    v25 = &v40;
LABEL_30:
    Microsoft::WRL::ComPtr<IApplicationView>::~ComPtr<IApplicationView>((__int64 *)v25);
  }
  return 0LL;
}
