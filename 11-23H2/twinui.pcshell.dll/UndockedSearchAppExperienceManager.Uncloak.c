/*
 * XREFs of ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callers:
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::Uncloak(volatile signed __int32 **this)
{
  _DWORD *v2; // rcx
  volatile signed __int32 **v3; // rbx
  volatile signed __int32 *v4; // rax
  int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-19h] BYREF
  void **v13; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-9h] BYREF
  int v15; // [rsp+58h] [rbp+Fh]
  __int64 v16; // [rsp+60h] [rbp+17h]
  LPVOID pv; // [rsp+68h] [rbp+1Fh]
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (_DWORD *)wil::details::static_lazy<SearchAppLauncherLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_180854639, 0LL, 0LL, 2u, &v18);
  }
  v3 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data(this + 103);
  v13 = &tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunch,_tip_AppPrelaunch>>::`vftable';
  v14[0] = 0LL;
  v14[1] = &v13;
  v14[2] = 0LL;
  v15 = 0;
  v16 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  v4 = *v3;
  pv = (LPVOID)v4;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 84);
  }
  UndockedSearchAppExperienceManager::PositionSearchAppWindow((UndockedSearchAppExperienceManager *)this);
  if ( !this[8] )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1480LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)0x8007139FLL);
LABEL_7:
    if ( pv )
    {
      tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
    }
    if ( v15 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
    }
    return (unsigned int)v5;
  }
  v12 = 0LL;
  v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8,
         &v12);
  if ( v5 < 0 )
  {
    v7 = 1482LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, 0LL);
  if ( v5 < 0 )
  {
    v7 = 1483LL;
    goto LABEL_14;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  if ( *((_DWORD *)this + 184) == 3 )
  {
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
      (__int64)(this + 85),
      (__int64)this);
  }
  *((_DWORD *)this + 184) = 5;
  v11 = this[6];
  if ( v11 )
  {
    LOBYTE(v10) = 1;
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v11 + 56LL))(v11, v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
  if ( pv )
  {
    tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release((volatile signed __int32 *)pv);
  }
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  return 0LL;
}
