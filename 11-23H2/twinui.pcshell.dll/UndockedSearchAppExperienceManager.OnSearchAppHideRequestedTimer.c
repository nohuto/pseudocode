/*
 * XREFs of ?OnSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??4?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall UndockedSearchAppExperienceManager::OnSearchAppHideRequestedTimer(
        UndockedSearchAppExperienceManager *this)
{
  int *v2; // r14
  _DWORD *v3; // rcx
  int v4; // eax
  _TP_TIMER *v5; // rcx
  volatile signed __int32 **v6; // rbx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-79h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-71h] BYREF
  void **v13; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-61h] BYREF
  int v15; // [rsp+60h] [rbp-49h]
  LPVOID pv; // [rsp+70h] [rbp-39h]
  _BYTE v17[8]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v18[24]; // [rsp+80h] [rbp-29h] BYREF
  int v19; // [rsp+98h] [rbp-11h]
  LPVOID v20; // [rsp+A8h] [rbp-1h]
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+B0h] [rbp+7h] BYREF
  int *v22; // [rsp+D0h] [rbp+27h]
  int v23; // [rsp+D8h] [rbp+2Fh]
  int v24; // [rsp+DCh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = (int *)((char *)this + 736);
  v3 = (_DWORD *)wil::details::static_lazy<SearchAppLauncherLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    v4 = *v2;
    v24 = 0;
    v11 = v4;
    v23 = 4;
    v22 = &v11;
    tlgWriteTransfer_EventWriteTransfer((__int64)v3, (unsigned __int8 *)dword_180852437, 0LL, 0LL, 3u, &v21);
  }
  v5 = (_TP_TIMER *)*((_QWORD *)this + 107);
  if ( v5 && !IsThreadpoolTimerSet(v5) )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 107,
      0LL);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v17);
    if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 108) )
    {
      v6 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 108);
      v13 = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v14,
        (struct wil::details::IFailureCallback *)&v13,
        0LL,
        1);
      v7 = *v6;
      pv = (LPVOID)v7;
      if ( v7 )
      {
        _InterlockedIncrement(v7 + 82);
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator=(
        (__int64)v17,
        (__int64)&v13);
      if ( pv )
      {
        tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)pv);
      }
      if ( v15 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
      }
      v8 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 108);
      v12 = (LPVOID)v8;
      if ( v8 )
      {
        _InterlockedIncrement(v8 + 82);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
      *((_BYTE *)v8 + 267) = 1;
      *((_DWORD *)v8 + 70) = *((_DWORD *)this + 184);
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2), v9);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v12);
      if ( v12 )
      {
        tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v12);
      }
    }
    if ( *v2 == 11 )
    {
      v10 = UndockedSearchAppExperienceManager::HideView(this);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4274LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    if ( v20 )
    {
      tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)v20);
    }
    if ( v19 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
    }
  }
}
