/*
 * XREFs of ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 * Callers:
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 *     ?SnapAssistCompleted@CSnapAssistControllerBase@@UEAAJW4SnapAssistUsage@WindowSnapping@Shell@Internal@Windows@@IPEA_K@Z
 *     wil::details::lambda_call__lambda_44b56457426184e9711f8d1a3f34433d___::_lambda_call__lambda_44b56457426184e9711f8d1a3f34433d___
 * Callees:
 *     ??$as@UIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$emplace_back@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@QEAA?A_T$$QEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@Z
 *     ??$InvokeDelegates@V_lambda_2cb5adfdac904bcecb440132099593cf_@@U?$ITypedEventHandler@PEAUIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@@PEAVGuidedSnapAssistCompletedArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2cb5adfdac904bcecb440132099593cf_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@@PEAVGuidedSnapAssistCompletedArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??0GuidedSnapAssistCompletedArgs@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@QEAA@AEBW4SnapAssistUsage@23456@U?$array_view@$$CBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@6@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
void __fastcall CSnapAssistControllerBase::EndGuidedSnapAssist(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  _DWORD *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // r8
  int *v10; // r9
  const char *v11; // r9
  _DWORD *v12; // rdi
  _DWORD *v13; // r15
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // rbx
  __int64 v17; // r15
  volatile signed __int32 *v18; // rdi
  int v19; // r14d
  const char *v20; // r9
  ULONG v21; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v22; // [rsp+30h] [rbp-A8h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-98h] BYREF
  __int128 v25; // [rsp+50h] [rbp-88h] BYREF
  __int128 v26; // [rsp+60h] [rbp-78h] BYREF
  __int64 v27; // [rsp+70h] [rbp-68h] BYREF
  volatile signed __int32 *v28; // [rsp+78h] [rbp-60h] BYREF
  _QWORD *v29; // [rsp+80h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+88h] [rbp-50h] BYREF
  __int64 v31; // [rsp+98h] [rbp-40h]
  volatile signed __int32 **v32; // [rsp+A8h] [rbp-30h]
  int v33; // [rsp+B0h] [rbp-28h]
  int v34; // [rsp+B4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a3;
  v29 = a3;
  v6 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    LODWORD(v22) = a2;
    v32 = &v22;
    v33 = 4;
    v34 = 0;
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_180873962, 0LL, 0LL, 3u, &v30);
  }
  v30 = 0LL;
  v31 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 168));
  try
  {
    v24 = (_QWORD *)(a1 + 168);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 240)) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                    (volatile signed __int32 **)(a1 + 240),
                    (__int64 *)&v23)
               + 277) = a2 == 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v23);
      tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyInvokedTest,_tip_CopilotHardwareKeyInvokedTest>>::complete((__int64 *)(a1 + 240));
    }
    std::deque<tagRECT>::_Tidy((_QWORD *)(a1 + 176));
    *(_QWORD *)(a1 + 272) = 0LL;
    *(_DWORD *)(a1 + 280) = 1;
    if ( a1 != -168 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 168));
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    v12 = (_DWORD *)*v3;
    v13 = (_DWORD *)v3[1];
    while ( v12 != v13 )
    {
      LODWORD(v22) = *v12;
      std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::emplace_back<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
        (__int64)&v30,
        &v22);
      v12 += 2;
    }
    v14 = (__int64)(*(_QWORD *)&v30.Size - v30.Ptr) >> 2;
    if ( (_DWORD)v14 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            779LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            v11);
        }
        LODWORD(v22) = 2;
      }
      else
      {
        LODWORD(v22) = v14 != 1;
      }
      *(_QWORD *)&v26 = v30.Ptr;
      DWORD2(v26) = (__int64)(*(_QWORD *)&v30.Size - v30.Ptr) >> 2;
      v15 = operator new(56LL);
      v24 = v15;
      v25 = v26;
      winrt::Windows::Internal::Shell::WindowSnapping::implementation::GuidedSnapAssistCompletedArgs::GuidedSnapAssistCompletedArgs(
        (__int64)v15,
        &v22,
        (__int64)&v25);
      *v15 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::WindowSnapping::implementation::GuidedSnapAssistCompletedArgs>::`vftable';
      v16 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))(v15 + 2);
      v24 = v16;
      v17 = a1 + 144;
      winrt::impl::as<Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistCompletedArgs,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v23,
        v16);
      v18 = v23;
      v28 = v23;
      v27 = a1;
      *(_QWORD *)&v25 = &v27;
      *((_QWORD *)&v25 + 1) = &v28;
      v19 = 0;
      v22 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)&v26, (RTL_SRWLOCK *)(v17 + 8));
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v22, (volatile int *)v17);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v26);
      if ( v22 )
      {
        v19 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2cb5adfdac904bcecb440132099593cf_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistController *,Windows::Internal::Shell::WindowSnapping::GuidedSnapAssistCompletedArgs *>>(
                (__int64)&v25,
                v22,
                (RTL_SRWLOCK *)v17);
      }
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v22);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          782LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v19,
          v21);
      }
      if ( v18 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v23);
      }
      if ( v16 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
      }
    }
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)&v30);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x311,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v20);
    v3 = v29;
  }
  std::vector<unsigned __int64>::_Tidy((__int64)v3);
}
