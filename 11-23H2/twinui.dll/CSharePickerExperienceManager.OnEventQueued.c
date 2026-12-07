/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ??B?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DSSTest@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetSize@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEAUHSTRING__@@PEAUSize@Foundation@4@@Z
 *     ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        HWND *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v7; // rax
  HSTRING v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int v12; // ebx
  __int64 v13; // rdx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  HSTRING_HEADER *v20; // rax
  __int64 v21; // r8
  int v22; // eax
  HSTRING v23; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // rdx
  HWND v25; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v27; // r9
  HSTRING_HEADER *v28; // rax
  HSTRING v29; // r8
  HSTRING_HEADER *v30; // rax
  __int64 v31; // r8
  int v32; // eax
  HSTRING v33; // r8
  const wchar_t *v34; // rax
  HSTRING_HEADER *v35; // rax
  HSTRING v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  int *v39; // r9
  HSTRING_HEADER *v40; // rax
  HSTRING v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  int *v44; // r9
  HSTRING_HEADER *v45; // rax
  int Size; // eax
  __int64 v47; // rdx
  HSTRING_HEADER *v48; // rax
  HSTRING v49; // r8
  HSTRING_HEADER *v50; // rax
  volatile signed __int32 *v51; // [rsp+20h] [rbp-49h] BYREF
  HSTRING string; // [rsp+28h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::Details *v53; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v54[56]; // [rsp+38h] [rbp-31h] BYREF
  HSTRING_HEADER v55; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v53 = a3;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A40);
  if ( !Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v7, v8) )
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A08);
    if ( Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v15, v16) )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
      goto LABEL_22;
    }
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A10);
    if ( Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v18, v19) )
    {
      string = 0LL;
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
        a4);
      Microsoft::WRL::Wrappers::HString::Release(&string);
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A18);
      v22 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
              (HSTRING)v20[1].Reserved.Reserved1,
              v21,
              &string);
      v12 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          787LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v51);
LABEL_11:
        Microsoft::WRL::Wrappers::HString::Release(&string);
        return (unsigned int)v12;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v23) )
      {
        v25 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v24);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( !SetWindowTextW(v25, StringRawBuffer) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x317,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v27);
        }
      }
    }
    else
    {
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A20);
      if ( !Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v28, v29) )
      {
        goto LABEL_22;
      }
      string = 0LL;
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
        a4);
      Microsoft::WRL::Wrappers::HString::Release(&string);
      v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A28);
      v32 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
              (HSTRING)v30[1].Reserved.Reserved1,
              v31,
              &string);
      v12 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          798LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v32);
        Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v51);
        goto LABEL_11;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v33) )
      {
        v34 = WindowsGetStringRawBuffer(string, 0LL);
        this[5] = (HWND)_wtoi(v34);
      }
    }
    Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v51);
    Microsoft::WRL::Wrappers::HString::Release(&string);
    goto LABEL_22;
  }
  v12 = CSharePickerExperienceManager::TryDismissShareExperience(
          (CSharePickerExperienceManager *)(this - 7),
          v9,
          v10,
          v11);
  if ( v12 < 0 )
  {
    v13 = 777LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
LABEL_22:
  v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A00);
  if ( Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v35, v36) )
  {
    v12 = CSharePickerExperienceManager::TryDismissShareExperience(
            (CSharePickerExperienceManager *)(this - 7),
            v37,
            v38,
            v39);
    if ( v12 < 0 )
    {
      v13 = 807LL;
      goto LABEL_4;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl,
         v37,
         v38,
         v39) )
  {
    v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A30);
    if ( Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v40, v41) )
    {
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v54);
      if ( tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator bool((__int64)v54) )
      {
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator->(
                      (__int64)v54,
                      (__int64 *)&v51)
                 + 264) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v51);
      }
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
        a4);
      v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A38);
      Size = Windows::Internal::ShellHelpers::PropertySetHelper::GetSize(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
               (HSTRING)v45[1].Reserved.Reserved1,
               (struct Windows::Foundation::Size *)&string);
      v12 = Size;
      if ( Size < 0 )
      {
        v47 = 820LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v47,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)Size);
        Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v51);
        tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v54);
        return (unsigned int)v12;
      }
      Size = CSharePickerExperienceManager::ResizeWindow((__int64)(this - 7), (__int64)string);
      v12 = Size;
      if ( Size < 0 )
      {
        v47 = 821LL;
        goto LABEL_33;
      }
    }
    else
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CAI>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_CAI>::GetImpl'::`2'::impl,
              v42,
              v43,
              v44) )
      {
        return 0LL;
      }
      v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_1804559F8);
      if ( !Microsoft::WRL::Wrappers::operator==(&v53, (__int64)v48, v49) )
      {
        return 0LL;
      }
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v54);
      if ( tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator bool((__int64)v54) )
      {
        *(_BYTE *)(*tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator->(
                      (__int64)v54,
                      (__int64 *)&v51)
                 + 264) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v51);
      }
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
        a4);
      v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)off_180455A38);
      Size = Windows::Internal::ShellHelpers::PropertySetHelper::GetSize(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&v51,
               (HSTRING)v50[1].Reserved.Reserved1,
               (struct Windows::Foundation::Size *)&string);
      v12 = Size;
      if ( Size < 0 )
      {
        v47 = 834LL;
        goto LABEL_33;
      }
      Size = CSharePickerExperienceManager::ResizeWindowWithScaling(
               (__int64)(this - 7),
               (volatile signed __int32 *)string);
      v12 = Size;
      if ( Size < 0 )
      {
        v47 = 835LL;
        goto LABEL_33;
      }
    }
    Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v51);
    tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v54);
  }
  return 0LL;
}
