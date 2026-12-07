/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?StartActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(__int64 a1, int *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  int v12; // edx
  int v14; // edi
  int v15; // r15d
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  int v22[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v23; // [rsp+28h] [rbp-D8h]
  volatile signed __int32 *v24[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v5 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v24,
    (__int64)"OnViewCreatedBase");
  v24[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::OnViewCreatedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewCreatedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewCreatedBase *)v24,
    v5,
    StringRawBuffer);
  v6 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v14 = *(_DWORD *)(a1 + 64);
    v15 = *(_DWORD *)(a1 + 68);
    *(_QWORD *)(a1 + 64) = 0LL;
    v16 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)a1);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        413LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v16);
    }
    *(_DWORD *)(a1 + 64) = v14;
    *(_DWORD *)(a1 + 68) = v15;
  }
  v7 = 0LL;
  if ( v22 != a2 )
  {
    v7 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)v22 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v7;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v22);
  *(_QWORD *)v22 = a1;
  v23 = 1;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80));
  v9 = v8;
  if ( v8 < 0 )
  {
    v17 = (unsigned int)v8;
    v18 = 424LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v17);
    v6 = v9;
    goto LABEL_12;
  }
  v23 = 0;
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    v9 = -2147023673;
LABEL_22:
    v21 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)a1);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        467LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v21);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    CSingleViewShellExperience::ResetViews((CSingleViewShellExperience *)a1);
    v18 = 470LL;
    goto LABEL_26;
  }
  if ( *(_DWORD *)(a1 + 60) )
  {
    v10 = CSingleViewShellExperience::SetWindowBand(a1);
    v9 = v10;
    if ( v10 < 0 )
    {
      v17 = (unsigned int)v10;
      v18 = 439LL;
      goto LABEL_27;
    }
  }
  if ( *(_BYTE *)(a1 + 53) )
  {
    ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
      (_DWORD *)(a1 + 72),
      *(ExperienceManagerUtils **)(a1 + 24));
    LOBYTE(v19) = *(_BYTE *)(a1 + 53);
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 88) + 96LL))(
            *(_QWORD *)(a1 + 88),
            a1,
            v19);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        450LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v20);
    }
  }
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v9 = -2147023673;
    v18 = 461LL;
LABEL_26:
    v17 = v9;
    goto LABEL_27;
  }
  v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 88), a1);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      457LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_22;
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v24,
    v12);
LABEL_12:
  wil::details::ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___::_ScopeExitFn__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___((__int64)v22);
  SingleViewExperienceTelemetry::OnViewCreatedBase::~OnViewCreatedBase(v24);
  return v6;
}
