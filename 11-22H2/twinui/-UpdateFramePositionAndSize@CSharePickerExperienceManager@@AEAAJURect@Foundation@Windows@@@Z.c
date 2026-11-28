/*
 * XREFs of ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1800B7AFC
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5254 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ @ 0x1800AEF48 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@t.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B0D20 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncod.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800B0E84 (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1800B10C0 (--B-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1800B11EC (--C-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-.c)
 *     ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1800B8030 (-_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FAC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DSSTest@@@details@wil@@QEAA_NXZ @ 0x1800B8158 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DSSTest@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ @ 0x1800B83BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800B870C (-complete@-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x1800BBAF8 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180223400 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::UpdateFramePositionAndSize(__int64 a1, __int64 a2)
{
  int MonitorScaleForWindow; // eax
  LONG v5; // ebx
  LONG v6; // esi
  const char *v7; // r9
  int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  int v11; // eax
  int v12; // eax
  __int64 v14; // rcx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  void *v17; // [rsp+20h] [rbp-40h] BYREF
  enum DEVICE_SCALE_FACTOR v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  void *v20; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  MonitorScaleForWindow = CSharePickerExperienceManager::_GetMonitorScaleForWindow(
                            (CSharePickerExperienceManager *)a1,
                            *(HWND *)(a1 + 96),
                            &v18);
  if ( MonitorScaleForWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x52A,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorScaleForWindow);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SRE>::GetImpl'::`2'::impl);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SRE>::GetImpl'::`2'::impl) )
  {
    v5 = *(_DWORD *)(a1 + 732);
    v6 = *(_DWORD *)(a1 + 736);
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 724);
    v6 = *(_DWORD *)(a1 + 728);
  }
  Rect.left = 0;
  Rect.top = 0;
  Rect.right = v5;
  Rect.bottom = v6;
  if ( !GetWindowRect(*(HWND *)(a1 + 96), &Rect) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x542,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v7);
  if ( *(_BYTE *)(a1 + 808) )
  {
    Rect.top += (Rect.bottom - v6 - Rect.top) / 2;
    Rect.left += (Rect.right - v5 - Rect.left) / 2;
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl) )
  {
    Rect.top = (int)*(float *)(a2 + 12);
    Rect.left = (int)*(float *)(a2 + 8);
  }
  else
  {
    v5 = (int)*(float *)(a2 + 8);
    v6 = (int)*(float *)(a2 + 12);
    Rect.top = v6;
    Rect.left = v5;
  }
  LODWORD(v17) = v18 * v5 / 100;
  HIDWORD(v17) = v18 * v6 / 100;
  *(_QWORD *)(a1 + 700) = v17;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl) )
  {
    Rect.bottom = Rect.top + *(_DWORD *)(a1 + 704);
    Rect.right = Rect.left + *(_DWORD *)(a1 + 700);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 656) + 64LL))(*(_QWORD *)(a1 + 656), &Rect);
  if ( v8 < 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v17);
    if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v17) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete(&v17);
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle(v14),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ((void (__fastcall *)(_QWORD))ProcAddress)(0LL);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v17);
    return (unsigned int)v8;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v17);
  if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v17) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  (__int64)&v17,
                  (__int64 *)&v20)
             + 271) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v20);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v17);
  v19 = 0LL;
  v9 = *(_QWORD *)(a1 + 656);
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v11 = v10(v9, &v19);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57E,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    return (unsigned int)v8;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 96LL))(v19);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57F,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return 0LL;
}
