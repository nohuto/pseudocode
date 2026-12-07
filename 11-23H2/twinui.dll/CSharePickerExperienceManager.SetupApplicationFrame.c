/*
 * XREFs of ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetBorderColor@CSharePickerExperienceManager@@AEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::SetupApplicationFrame(CSharePickerExperienceManager *this)
{
  _DWORD *v2; // rbx
  _QWORD *v3; // rdi
  int v4; // r14d
  __int64 v5; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, char *); // rbx
  char *v9; // r14
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  int LastError; // ebx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  HRESULT v20; // edi
  __int64 v21; // rdx
  FARPROC v22; // rax
  HMODULE v23; // rax
  HMODULE v24; // rax
  int v25; // eax
  const char *v26; // r9
  CSharePickerExperienceManager *v27; // rcx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  volatile signed __int32 *v30; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v31; // [rsp+28h] [rbp-58h] BYREF
  __int64 v32; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v33; // [rsp+38h] [rbp-48h] BYREF
  int pvAttribute; // [rsp+40h] [rbp-40h] BYREF
  DWORD BorderColor; // [rsp+44h] [rbp-3Ch] BYREF
  HWND hwnd; // [rsp+48h] [rbp-38h] BYREF
  int v37; // [rsp+50h] [rbp-30h] BYREF
  __int128 *v38; // [rsp+58h] [rbp-28h]
  int v39; // [rsp+60h] [rbp-20h]
  __int128 v40; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = (_DWORD *)((char *)this + 648);
  v3 = (_QWORD *)((char *)this + 664);
  if ( *((_DWORD *)this + 162) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 48LL))(*v3);
    if ( v4 < 0 )
    {
      v5 = 945LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    *v2 = 0;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(*(_QWORD *)*v3 + 40LL))(
         *v3,
         ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
         v2);
  if ( v4 < 0 )
  {
    v5 = 949LL;
    goto LABEL_4;
  }
  v7 = *v3;
  v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 24LL);
  v9 = (char *)this + 656;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
  v10 = v8(v7, (char *)this + 656);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      950LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  v31 = 0LL;
  v12 = *(_QWORD *)v9;
  v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v9 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  LastError = v13(v12, (__int64 *)&v31);
  if ( LastError < 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v30);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v30) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v30);
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v30);
    goto LABEL_53;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v30);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v30) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  &v30,
                  (__int64 *)&v33)
             + 267) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v33);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v30);
  v32 = 0LL;
  v15 = (__int64)v31;
  v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*v31 + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  LastError = v16(v15, &v32);
  if ( LastError < 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v30);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v30) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v30);
      v22 = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( !`TestControlReporting'::`2'::s_pfnTestControlReporting )
      {
        v23 = tip_details_GetKernelBaseModuleHandle();
        v22 = GetProcAddress(v23, "TestControlReporting");
        `TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)v22;
        if ( !v22 )
        {
          goto LABEL_30;
        }
      }
LABEL_29:
      v22(0LL);
LABEL_30:
      wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v30);
      goto LABEL_31;
    }
  }
  else
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v30);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v30) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    &v30,
                    (__int64 *)&v33)
               + 268) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v33);
    }
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v30);
  LastError = (*(__int64 (__fastcall **)(__int64 *, char *))(*v31 + 24))(v31, (char *)this + 672);
  if ( LastError >= 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v30);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v30) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                    &v30,
                    (__int64 *)&v33)
               + 269) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v33);
    }
    goto LABEL_19;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v30);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator bool((__int64 *)&v30) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v30);
    v22 = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
    if ( !`TestControlReporting'::`2'::s_pfnTestControlReporting )
    {
      v24 = tip_details_GetKernelBaseModuleHandle();
      v22 = GetProcAddress(v24, "TestControlReporting");
      `TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)v22;
      if ( !v22 )
      {
        goto LABEL_30;
      }
    }
    goto LABEL_29;
  }
LABEL_19:
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v30);
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 88LL))(v32, 1023LL, 0LL);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1006LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v32 + 48LL))(v32, 1LL, 1LL);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1007LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 0LL);
  v19 = *v31;
  if ( *((_BYTE *)this + 809) )
  {
    v20 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v19 + 112))(v31, 255LL, 16LL);
    if ( v20 < 0 )
    {
      v21 = 1012LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      LastError = v20;
      goto LABEL_31;
    }
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v19 + 112))(v31, 255LL, 256LL);
    if ( v20 < 0 )
    {
      v21 = 1016LL;
      goto LABEL_46;
    }
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, _QWORD))(*v31 + 72))(
          v31,
          L"Windows.Internal.ShellExperience.SharePicker",
          0LL);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1019LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
  }
  v40 = 0LL;
  *(_QWORD *)&v40 = 0x1E000000003LL;
  DWORD2(v40) = 0;
  v37 = 19;
  v38 = &v40;
  v39 = 16;
  v20 = (*(__int64 (__fastcall **)(__int64 *, HWND *))(*v31 + 24))(v31, &hwnd);
  if ( v20 < 0 )
  {
    v21 = 1033LL;
    goto LABEL_46;
  }
  if ( (unsigned int)SetWindowCompositionAttribute((__int64)hwnd, (__int64)&v37) )
  {
    pvAttribute = 2;
    DwmSetWindowAttribute(hwnd, 0x21u, &pvAttribute, 4u);
    BorderColor = CSharePickerExperienceManager::GetBorderColor(v27);
    v20 = DwmSetWindowAttribute(hwnd, 0x22u, &BorderColor, 4u);
    if ( v20 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      return 0LL;
    }
    v21 = 1042LL;
    goto LABEL_46;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x40A,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                v26);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_53:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return (unsigned int)LastError;
}
