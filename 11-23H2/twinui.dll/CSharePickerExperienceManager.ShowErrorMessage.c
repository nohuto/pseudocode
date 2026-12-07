/*
 * XREFs of ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ??B?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?persist_cached_test_results@tip2@@YAXXZ
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::ShowErrorMessage(CSharePickerExperienceManager *this, HWND hWnd)
{
  int ShouldWindowBeAllowedToPerformPrivilegedOperation; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  unsigned __int16 **v9; // r8
  int v10; // eax
  tip2 *v12; // rcx
  volatile signed __int32 *v13; // [rsp+20h] [rbp-E0h] BYREF
  HWND__ v14[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  GUID v17; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v18; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[56]; // [rsp+58h] [rbp-A8h] BYREF
  GUID pguid; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v21[136]; // [rsp+A0h] [rbp-60h] BYREF
  signed __int64 v22; // [rsp+128h] [rbp+28h] BYREF
  char Src[144]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  ShouldWindowBeAllowedToPerformPrivilegedOperation = DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation(
                                                        hWnd,
                                                        hWnd);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 475LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((struct wil::details::IFailureCallback *)v19);
  if ( tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator bool((__int64)v19) )
  {
    *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  (__int64)v19,
                  (__int64 *)&v18)
             + 265) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v18);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((__int64)v19);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CSharePickerExperienceManager::TryDismissShareExperience(
                                                        this,
                                                        v6,
                                                        v7,
                                                        v8);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v13);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v13) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v13);
      tip2::persist_cached_test_results(v12);
    }
    tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v13);
    return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v13);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v13) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  &v13,
                  (__int64 *)&v17)
             + 264) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&v17);
  }
  tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v13);
  *((_QWORD *)this + 12) = hWnd;
  *((_BYTE *)this + 120) = 1;
  ShouldWindowBeAllowedToPerformPrivilegedOperation = CoCreateGuid(&pguid);
  if ( ShouldWindowBeAllowedToPerformPrivilegedOperation < 0 )
  {
    v5 = 502LL;
    goto LABEL_3;
  }
  v21[130] = -127;
  v17 = pguid;
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v21, (__int128 *)&v17);
  TraceLoggingCorrelationVector::ToStringImpl(
    (TraceLoggingCorrelationVector *)v21,
    _InterlockedExchangeAdd64(&v22, 0LL),
    Src);
  std::string::assign((_QWORD *)this + 76, Src);
  *(_QWORD *)&v14[0].unused = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  v15 = -1LL;
  v16 = -1LL;
  CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)this + 12), v14, v9);
  *(_QWORD *)&v17.Data1 = *(_QWORD *)&v14[0].unused;
  ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>((__int64 *)&v17, (__int64)Src);
  v10 = CSharePickerExperienceManager::PersistentShareShow(this, 0LL, hWnd);
  ShouldWindowBeAllowedToPerformPrivilegedOperation = v10;
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 80, (__int64)this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    512LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return (unsigned int)ShouldWindowBeAllowedToPerformPrivilegedOperation;
}
