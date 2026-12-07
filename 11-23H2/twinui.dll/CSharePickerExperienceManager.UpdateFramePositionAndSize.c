/*
 * XREFs of ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DSSTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ
 *     ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::UpdateFramePositionAndSize(__int64 a1, __int64 a2)
{
  int MonitorScaleForWindow; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  LONG v11; // ebx
  LONG v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // r9
  __int32 v16; // esi
  int v17; // ebx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64 *); // rbx
  int v20; // eax
  int v21; // eax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  volatile signed __int32 *v25; // [rsp+20h] [rbp-40h] BYREF
  enum DEVICE_SCALE_FACTOR v26; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  MonitorScaleForWindow = CSharePickerExperienceManager::_GetMonitorScaleForWindow(
                            (CSharePickerExperienceManager *)a1,
                            *(HWND *)(a1 + 96),
                            &v26);
  if ( MonitorScaleForWindow < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1322LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorScaleForWindow);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(
    `wil::Feature<__WilFeatureTraits_Feature_SRE>::GetImpl'::`2'::impl,
    v5,
    v6,
    v7);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SRE>::GetImpl'::`2'::impl,
         v8,
         v9,
         v10) )
  {
    v11 = *(_DWORD *)(a1 + 732);
    v12 = *(_DWORD *)(a1 + 736);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 724);
    v12 = *(_DWORD *)(a1 + 728);
  }
  Rect.left = 0;
  Rect.top = 0;
  Rect.right = v11;
  Rect.bottom = v12;
  if ( !GetWindowRect(*(HWND *)(a1 + 96), &Rect) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x542,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v15);
  }
  if ( *(_BYTE *)(a1 + 808) )
  {
    Rect.top += (Rect.bottom - v12 - Rect.top) / 2;
    Rect.left += (Rect.right - v11 - Rect.left) / 2;
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl,
              v13,
              v14,
              (int *)v15) )
  {
    Rect.top = (int)*(float *)(a2 + 12);
    Rect.left = (int)*(float *)(a2 + 8);
  }
  else
  {
    v11 = (int)*(float *)(a2 + 8);
    v12 = (int)*(float *)(a2 + 12);
    Rect.top = v12;
    Rect.left = v11;
  }
  LODWORD(v25) = v26 * v11 / 100;
  v16 = v26 * v12;
  HIDWORD(v25) = v16 / 100;
  *(_QWORD *)(a1 + 700) = v25;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl,
         (unsigned int)(v16 / 100),
         1374389535LL,
         (int *)v15) )
  {
    Rect.bottom = Rect.top + *(_DWORD *)(a1 + 704);
    Rect.right = Rect.left + *(_DWORD *)(a1 + 700);
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 656) + 64LL))(*(_QWORD *)(a1 + 656), &Rect);
  if ( v17 < 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v25);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v25) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v25);
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v25);
    return (unsigned int)v17;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v25);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v25) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  &v25,
                  (__int64 *)&v28)
             + 271) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v28);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v25);
  v27 = 0LL;
  v18 = *(_QWORD *)(a1 + 656);
  v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v20 = v19(v18, &v27);
  v17 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1406LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return (unsigned int)v17;
  }
  v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 96LL))(v27);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1407LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return 0LL;
}
