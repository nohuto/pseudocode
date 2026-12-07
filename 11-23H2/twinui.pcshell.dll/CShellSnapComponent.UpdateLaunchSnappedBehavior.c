/*
 * XREFs of ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?CreateSnapId@CShellSnapComponent@@UEAAJURect@Foundation@Windows@@PEAH@Z
 *     ?GetAndDeleteSnapId@CShellSnapComponent@@UEAAJHPEAURect@Foundation@Windows@@@Z
 *     ?GetAndDeleteSnapLaunchRect@CShellSnapComponent@@UEAAJPEAUHSTRING__@@PEAURect@Foundation@Windows@@@Z
 *     ?RegisterSnapLaunch@CShellSnapComponent@@UEAAJPEAUHSTRING__@@HURect@Foundation@Windows@@@Z
 *     ?RevokeSnapIds@CShellSnapComponent@@AEAAXXZ
 *     ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_b19cf72fe9674443383aa89d5c22450b_@@@?$factory_cache_entry@UThreadPoolTimer@Threading@System@Windows@winrt@@UIThreadPoolTimerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_b19cf72fe9674443383aa89d5c22450b_@@@Z
 *     ??$com_weak_query_failfast@PEAVCShellSnapComponent@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVCShellSnapComponent@@@Z
 *     ??0apartment_context@winrt@@QEAA@AEBU01@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??R_lambda_b19cf72fe9674443383aa89d5c22450b_@@QEBA@AEBUIThreadPoolTimerStatics@Threading@System@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ
 *     ?TryGetCustomDuration@CShellSnapComponent@@AEAA?AV?$optional@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@std@@PEBG@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     winrt::Windows::System::Threading::TimerElapsedHandler::TimerElapsedHandler__lambda_3415c00afb736d6d54203eb8c7c58983___
 */

void __fastcall CShellSnapComponent::UpdateLaunchSnappedBehavior(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  winrt::Windows::Foundation::IUnknown *v5; // rdi
  unsigned __int8 v6; // si
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 CustomDuration; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v15[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16[2]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v17[16]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  __int64 v21; // [rsp+A0h] [rbp+28h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+30h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+38h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+40h] BYREF

  v22 = a2;
  v5 = (winrt::Windows::Foundation::IUnknown *)(a1 + 1736);
  if ( *(_QWORD *)(a1 + 1736) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((_QWORD *)(a1 + 1736));
    v22 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(v5, (winrt::Windows::Foundation::IUnknown *)&v22);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
  }
  if ( *(_QWORD *)(a1 + 1552)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4)
    && !std::wstring::empty(a1 + 1752) )
  {
    v6 = 1;
    winrt::impl::resume_apartment_context::resume_apartment_context((winrt::impl::resume_apartment_context *)v16);
    v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
    v7 = wil::com_weak_query_failfast<CShellSnapComponent *>(&v24, &v23);
    v8 = *v7;
    *v7 = 0LL;
    v18 = v8;
    winrt::apartment_context::apartment_context(
      (winrt::apartment_context *)v19,
      (const struct winrt::apartment_context *)v16);
    winrt::Windows::System::Threading::TimerElapsedHandler::TimerElapsedHandler__lambda_3415c00afb736d6d54203eb8c7c58983___(
      &v21,
      (__int64)&v18);
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(&v24);
    CustomDuration = CShellSnapComponent::TryGetCustomDuration(v9, (__int64)v17, v10);
    if ( *(_BYTE *)(CustomDuration + 8) )
    {
      v12 = *(_QWORD *)CustomDuration;
    }
    else
    {
      v12 = 30000LL;
    }
    v14 = 10000 * v12;
    v15[0] = &v21;
    v15[1] = &v14;
    _InterlockedAdd64(&qword_180990CE8, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Threading::ThreadPoolTimer,winrt::Windows::System::Threading::IThreadPoolTimerStatics> )
    {
      _lambda_b19cf72fe9674443383aa89d5c22450b_::operator()(
        v15,
        &v22,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Threading::ThreadPoolTimer,winrt::Windows::System::Threading::IThreadPoolTimerStatics>);
      _InterlockedDecrement64(&qword_180990CE8);
    }
    else
    {
      _InterlockedDecrement64(&qword_180990CE8);
      winrt::impl::factory_cache_entry<winrt::Windows::System::Threading::ThreadPoolTimer,winrt::Windows::System::Threading::IThreadPoolTimerStatics>::call<_lambda_b19cf72fe9674443383aa89d5c22450b_ &>(
        (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))(10000 * v12),
        &v22,
        v15);
    }
    winrt::Windows::Foundation::IUnknown::operator=(v5, (winrt::Windows::Foundation::IUnknown *)&v22);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    if ( v16[0] )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v16);
    }
  }
  else
  {
    v6 = 0;
  }
  if ( v6 != *(_BYTE *)(a1 + 1728) )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 432) + 56LL))(
            *(_QWORD *)(a1 + 432),
            32LL,
            32 * (unsigned int)v6);
    if ( v13 >= 0 )
    {
      *(_BYTE *)(a1 + 1728) = v6;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1709LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v13);
    }
  }
}
