/*
 * XREFs of ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ??$CoCreateInstance@VImmersiveShell@@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DSSTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ECONSMTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSOLCFTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?isDarkModeEnabled@CSharePickerExperienceManager@@AEAA_NXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z
 *     ?UpdateFrameWrapperMinSize@CSharePickerExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSharePickerExperienceManager::PersistentShareShow(
        CSharePickerExperienceManager *this,
        struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *a2,
        HWND a3)
{
  HWND v6; // rsi
  HMONITOR v7; // rsi
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 result; // rax
  LONG top; // ecx
  LONG right; // edx
  LONG bottom; // r8d
  int *v14; // rbx
  int DpiForMonitor; // eax
  __int64 v16; // r8
  unsigned int v17; // esi
  CSharePickerExperienceManager *v18; // rcx
  void (__fastcall *v19)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, __int64 *); // rbx
  __int64 v20; // rbx
  void (__fastcall *v21)(__int64, __int64 *); // rsi
  char v22; // bl
  int updated; // ebx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int *v31; // r9
  HANDLE PropA; // rax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, __int64 *); // rsi
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, _QWORD, __int64 *); // rsi
  HWND Ancestor; // r15
  LPVOID v39; // rbx
  __int64 (__fastcall *v40)(LPVOID, GUID *, GUID *, struct IPrivilegedForegroundOperations **); // rsi
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  int *v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  int *v47; // r9
  LPVOID v48; // rbx
  __int64 (__fastcall *v49)(LPVOID, GUID *, GUID *, POINT *); // rsi
  int v50; // eax
  bool v51; // al
  int v52; // eax
  __int64 v53; // rdx
  FARPROC v54; // rax
  HMODULE v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  int *v58; // r9
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  int v61; // [rsp+20h] [rbp-A9h]
  int v62; // [rsp+20h] [rbp-A9h]
  POINT pt; // [rsp+30h] [rbp-99h] BYREF
  __int64 v64; // [rsp+38h] [rbp-91h] BYREF
  __int64 v65; // [rsp+40h] [rbp-89h] BYREF
  __int64 v66; // [rsp+48h] [rbp-81h] BYREF
  __int64 v67; // [rsp+50h] [rbp-79h] BYREF
  struct IPrivilegedForegroundOperations *v68; // [rsp+58h] [rbp-71h] BYREF
  LPVOID v69; // [rsp+60h] [rbp-69h] BYREF
  int v70; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v71[4]; // [rsp+6Ch] [rbp-5Dh] BYREF
  CSharePickerExperienceManager *v72; // [rsp+70h] [rbp-59h]
  char v73; // [rsp+78h] [rbp-51h]
  _BYTE v74[4]; // [rsp+80h] [rbp-49h] BYREF
  int v75; // [rsp+84h] [rbp-45h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-39h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-21h]
  tagMONITORINFO mi; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v79; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v72 = this;
  v73 = 1;
  v6 = (HWND)*((_QWORD *)this + 12);
  if ( v6 != GetShellWindow() )
  {
    v14 = (int *)((char *)this + 104);
    if ( !GetWindowRect(v6, (LPRECT)((char *)this + 104)) )
    {
      v9 = 230LL;
      goto LABEL_8;
    }
    v7 = MonitorFromRect((LPCRECT)((char *)this + 104), 2u);
    if ( v7 == (HMONITOR)-1LL )
    {
      v9 = 232LL;
      goto LABEL_8;
    }
    goto LABEL_10;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&pt);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&pt) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  (volatile signed __int32 **)&pt,
                  (__int64 *)&hstringHeader)
             + 266) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pt);
  pt = 0LL;
  v7 = MonitorFromPoint(0LL, 1u);
  if ( v7 != (HMONITOR)-1LL )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v7, &mi) )
    {
      v9 = 225LL;
      goto LABEL_8;
    }
    top = mi.rcWork.top;
    right = mi.rcWork.right;
    bottom = mi.rcWork.bottom;
    v14 = (int *)((char *)this + 104);
    *((_DWORD *)this + 26) = mi.rcWork.left;
    *((_DWORD *)this + 27) = top;
    *((_DWORD *)this + 28) = right;
    *((_DWORD *)this + 29) = bottom;
LABEL_10:
    DpiForMonitor = GetDpiForMonitor((__int64)v7, 0LL, (__int64)&v70, (__int64)v71);
    v17 = DpiForMonitor;
    if ( DpiForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        237LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)DpiForMonitor);
      result = v17;
      goto LABEL_77;
    }
    Geometry::CRect::MulDiv((int *)&hstringHeader, v14, v16, v70);
    *((float *)this + 203) = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[8]
                                   - LODWORD(hstringHeader.Reserved.Reserved1));
    *((float *)this + 204) = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[12]
                                   - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4]);
    v65 = 0LL;
    if ( a2 )
    {
      v19 = *(void (__fastcall **)(struct Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation *, __int64 *))(*(_QWORD *)a2 + 88LL);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease(&v65);
      v19(a2, &v65);
    }
    v79 = 0LL;
    v64 = 0LL;
    *((_BYTE *)this + 809) = CSharePickerExperienceManager::isDarkModeEnabled(v18);
    v20 = v65;
    if ( v65 )
    {
      v21 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v65 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      v21(v20, &v64);
      (*(void (__fastcall **)(__int64, POINT *))(*(_QWORD *)v65 + 48LL))(v65, &pt);
      *((_BYTE *)this + 809) = pt.x == 2;
    }
    *((_BYTE *)this + 808) = v64 == 0;
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&pt);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&pt) )
    {
      v22 = *((_BYTE *)this + 808);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    (volatile signed __int32 **)&pt,
                    (__int64 *)&hstringHeader)
               + 270) = v22 != 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pt);
    if ( !*((_BYTE *)this + 808) )
    {
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v64 + 48LL))(v64, &v79);
    }
    updated = CSharePickerExperienceManager::SetupApplicationFrame(this);
    if ( updated < 0 )
    {
      v24 = 270LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)updated);
LABEL_76:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease(&v65);
      result = (unsigned int)updated;
      goto LABEL_77;
    }
    updated = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 82) + 48LL))(
                *((_QWORD *)this + 82),
                1LL);
    if ( updated < 0 )
    {
      v24 = 271LL;
      goto LABEL_26;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl,
            v25,
            v26,
            v27) )
    {
      updated = CSharePickerExperienceManager::UpdateFrameWrapperMinSize(this);
      if ( updated < 0 )
      {
        v24 = 274LL;
        goto LABEL_26;
      }
    }
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v79;
    updated = CSharePickerExperienceManager::UpdateFramePositionAndSize((__int64)this, (__int64)&hstringHeader);
    if ( updated < 0 )
    {
      v24 = 276LL;
      goto LABEL_26;
    }
    v67 = 0LL;
    v77 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v28 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            v77,
            &v67);
    updated = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        282LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v28);
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
      goto LABEL_76;
    }
    v66 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl,
           v29,
           v30,
           v31) )
    {
      PropA = GetPropA(a3, "AttachToDesktop");
      v33 = v67;
      v34 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v67 + 56LL);
      if ( PropA )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
        updated = v34(v33, *((unsigned int *)this + 24), &v66);
        if ( updated < 0 )
        {
          v35 = 289LL;
          goto LABEL_40;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
        updated = v34(v33, (unsigned int)a3, &v66);
        if ( updated < 0 )
        {
          v35 = 293LL;
          goto LABEL_40;
        }
      }
    }
    else
    {
      v36 = v67;
      v37 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v67 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
      updated = v37(v36, (unsigned int)a3, &v66);
      if ( updated < 0 )
      {
        v35 = 298LL;
        goto LABEL_40;
      }
    }
    updated = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v66 + 72LL))(v66, v74);
    if ( updated < 0 )
    {
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&pt);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&pt) )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&pt);
        ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
        if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
          || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
              ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
              (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
        {
          ProcAddress(0LL);
        }
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pt);
      goto LABEL_74;
    }
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&pt);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&pt) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    (volatile signed __int32 **)&pt,
                    (__int64 *)&hstringHeader)
               + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pt);
    if ( v75 )
    {
      Ancestor = GetAncestor((HWND)v75, 2u);
      wil::CoCreateInstance<ImmersiveShell,IServiceProvider,wil::err_exception_policy>(&v69);
      v68 = 0LL;
      v39 = v69;
      v40 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, struct IPrivilegedForegroundOperations **))(*(_QWORD *)v69 + 24LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v68);
      v41 = v40(v39, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6, &v68);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          328LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v41,
          v61);
      }
      (*(void (__fastcall **)(struct IPrivilegedForegroundOperations *))(*(_QWORD *)v68 + 24LL))(v68);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl,
             v42,
             v43,
             v44)
        || wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSOLCFTest>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_PSSOLCFTest>::GetImpl'::`2'::impl,
             v45,
             v46,
             v47) )
      {
        pt = 0LL;
        v48 = v69;
        v49 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, POINT *))(*(_QWORD *)v69 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pt);
        v50 = v49(v48, &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c, &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c, &pt);
        if ( v50 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            335LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v50,
            v61);
        }
        updated = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (__int64 *)this + 95,
                    *((HWND *)this + 84),
                    (__int64)Ancestor,
                    (int *)1,
                    *(_QWORD *)&pt,
                    v68);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pt);
      }
      else
      {
        updated = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (__int64 *)this + 95,
                    *((HWND *)this + 84),
                    (__int64)Ancestor,
                    (int *)1,
                    0LL,
                    v68);
      }
      *((_QWORD *)this + 103) = Ancestor;
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>((volatile signed __int32 **)&pt);
      v51 = tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&pt);
      if ( updated < 0 )
      {
        if ( v51 )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&pt);
          v54 = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
          if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
            || (v55 = tip_details_GetKernelBaseModuleHandle(),
                v54 = GetProcAddress(v55, "TestControlReporting"),
                (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)v54) != 0) )
          {
            v54(0LL);
          }
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pt);
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ECONSMTest>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_ECONSMTest>::GetImpl'::`2'::impl,
                v56,
                v57,
                v58) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            376LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)updated,
            v62);
        }
        NearbyShareUXTraceLogging::TraceLoggingError("Failed to execute start modal, returning hr: 0x%08X", updated);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          372LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
      }
      else
      {
        if ( v51 )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                        (volatile signed __int32 **)&pt,
                        (__int64 *)&hstringHeader)
                   + 273) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>((volatile signed __int32 **)&hstringHeader);
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pt);
        hstringHeader.Reserved.Reserved1 = this;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v68;
        hstringHeader.Reserved.Reserved2[16] = 1;
        v52 = CSharePickerExperienceManager::ShowPicker(this);
        updated = v52;
        if ( v52 >= 0 )
        {
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v68);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v69);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease(&v65);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          386LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v52);
        ShellExperienceHelpers::ModalWindowHelper::StopModal((__int64 *)this + 95, v53, v68);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v68);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v69);
      goto LABEL_74;
    }
    updated = -2147023728;
    v35 = 321LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
LABEL_74:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
    goto LABEL_75;
  }
  v9 = 223LL;
LABEL_8:
  result = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v8);
LABEL_77:
  *((_DWORD *)this + 171) = 4;
  return result;
}
