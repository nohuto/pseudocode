/*
 * XREFs of ?OnVisibilityChanged@CActionCenterExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewDestroyed@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$call@P6A?AUViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBUIViewCoordinatorStatics@2345@@Z@?$factory_cache_entry@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIViewCoordinatorStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUViewCoordinator@Shell@UI@WindowsUdk@2@AEBUIViewCoordinatorStatics@4562@@Z@Z
 *     ??$com_weak_query@PEAVCActionCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCActionCenterExperienceManager@@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Current@?$consume_WindowsUdk_UI_Shell_IViewCoordinatorStatics@UIViewCoordinatorStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RaisePropertyChangedEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c9b4ecc162b37675afada1bdb63893a_____lambda_4c9b4ecc162b37675afada1bdb63893a___
 */

// Hidden C++ exception states: #wind=5
void __fastcall CActionCenterExperienceManager::OnVisibilityChanged(
        CActionCenterExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // eax
  int v9; // eax
  __int64 *v10; // rax
  const char *v11; // rbx
  unsigned int v12; // r14d
  volatile signed __int32 **v13; // rax
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  int v16; // r14d
  wil::details::in1diag3 *v17; // rcx
  signed int v18; // eax
  __int64 v19; // r8
  int *v20; // r9
  struct wil::details::IFunctorHost *v21; // r8
  __int64 v22[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-88h] BYREF
  struct DiagnosticsInfo v24; // [rsp+50h] [rbp-78h] BYREF
  const char *v25; // [rsp+58h] [rbp-70h] BYREF
  __int64 v26; // [rsp+60h] [rbp-68h]
  __int16 v27; // [rsp+68h] [rbp-60h]
  __int64 *v28; // [rsp+70h] [rbp-58h]
  _BYTE v29[8]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v30; // [rsp+80h] [rbp-48h]
  int v31; // [rsp+8Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  bool v33; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+10h] BYREF
  const struct winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics *(__fastcall *v35)(const struct winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics *, __int64 *); // [rsp+E0h] [rbp+18h] BYREF
  const char *v36; // [rsp+E8h] [rbp+20h] BYREF

  v33 = *((_DWORD *)this + 42) == 2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( v33 )
  {
    v8 = CActionCenterExperienceManager::SetWindowRegion(this, v5, v6, v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1288LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  v9 = CActionCenterExperienceManager::RaisePropertyChangedEvent(this, L"Ready", v33);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1293LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v36 = 0LL;
  v22[0] = (__int64)this;
  v10 = wil::com_weak_query<CActionCenterExperienceManager *>(v23, v22);
  v11 = (const char *)*v10;
  *v10 = 0LL;
  v36 = v11;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v23);
  v24 = (struct DiagnosticsInfo)this;
  v25 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(const char *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  LOBYTE(v26) = v33;
  v12 = *((_DWORD *)this + 182);
  v13 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c9b4ecc162b37675afada1bdb63893a_____lambda_4c9b4ecc162b37675afada1bdb63893a___(
          (volatile signed __int32 **)&v35,
          (__int64)&v24);
  v14 = (__int64)*v13;
  *v13 = 0LL;
  v15 = (volatile signed __int32 *)v35;
  if ( v35 )
  {
    v35 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
  }
  v16 = SHTaskPoolQueueTask(3LL, 2LL, v12, 0LL, v14, 0LL);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
  v17 = retaddr;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1321LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  }
  v28 = &qword_18098E048;
  _InterlockedIncrement64(&qword_18098E048);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ViewCoordinator,winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics> )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinatorStatics<winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics>::Current(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ViewCoordinator,winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics>,
      &v34);
    _InterlockedDecrement64(&qword_18098E048);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E048);
    v35 = _lambda_80fc32ba40679525b9bdda7c054c7fb2_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ViewCoordinator,winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics>::call<winrt::WindowsUdk::UI::Shell::ViewCoordinator (*)(winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics const &)>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v17,
      (__int64)&v34,
      (void (__fastcall **)(__int64, __int64 *))&v35);
  }
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)v34 + 72LL))(v34, 0LL, !v33);
  if ( v18 < 0 )
  {
    winrt::throw_hresult(v18);
  }
  v23[0] = (__int64)this;
  v23[1] = (__int64)&v33;
  v24 = (struct DiagnosticsInfo)retaddr;
  v25 = "pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp";
  v26 = 0LL;
  v27 = 1329;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
    1u,
    v19,
    v20);
  v22[0] = (__int64)&off_1807CD708;
  v22[1] = (__int64)v23;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v29, 29702103, &v24);
  wil::details::RunFunctor((wil::details *)v22, (struct wil::details::IFunctor *)v29, v21);
  if ( v30 )
  {
    *(_DWORD *)(v30 + 16) = v31;
  }
  if ( v34 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
}
