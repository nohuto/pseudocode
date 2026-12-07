/*
 * XREFs of ??0SnapAssistState@@QEAA@AEBUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBV?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@std@@AEBURect@Foundation@56@HPEAUHWND__@@3AEBUISnapAssistCallback2@WindowSnapping@Shell@456@@Z
 * Callers:
 *     ??$?0AEAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAV?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@std@@AEBURect@Foundation@45@HAEAPEAUHWND__@@AEAPEAUHWND__@@AEAUISnapAssistCallback2@WindowSnapping@Shell@345@@?$_Ref_count_obj2@VSnapAssistState@@@std@@QEAA@AEAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAV?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@1@AEBURect@Foundation@67@$$QEAHAEAPEAUHWND__@@4AEAUISnapAssistCallback2@WindowSnapping@Shell@567@@Z
 * Callees:
 *     ??$_Construct_n@AEBQEAUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@AEBQEAU123456@@?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAX_KAEBQEAUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@1@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?open@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA_NXZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SnapAssistState::SnapAssistState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v11; // rsi
  __int64 v12; // rax
  _OWORD pExceptionObject[3]; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = (volatile signed __int32 *)a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v11 = (_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  std::vector<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>::_Construct_n<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion * const &,winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion * const &>(
    (_QWORD *)(a1 + 48),
    (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5,
    (const void **)a3,
    (_QWORD *)(a3 + 8));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 96) = *a4;
  *(_DWORD *)(a1 + 112) = a5;
  v12 = a6;
  *(_QWORD *)(a1 + 120) = a6;
  *(_QWORD *)(a1 + 128) = v12;
  *(_QWORD *)(a1 + 136) = a7;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = *a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 160));
  *(_QWORD *)(a1 + 168) = *a8;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 168));
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  if ( *v11 == v11[1] )
  {
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  if ( !tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::open((volatile signed __int32 **)(a1 + 176)) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::start(
      (volatile signed __int32 **)(a1 + 176),
      pExceptionObject);
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                (volatile signed __int32 **)(a1 + 176),
                (__int64 *)&v15)
           + 282) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v15);
  return a1;
}
