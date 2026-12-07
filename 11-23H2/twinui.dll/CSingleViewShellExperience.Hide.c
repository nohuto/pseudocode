/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 * Callers:
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ
 *     ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int (__fastcall ***v3)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  void *v4; // r15
  int v5; // esi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v7; // rbx
  int v8; // edx
  int v9; // ecx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v16[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v14 = a1;
  LOBYTE(v15) = 1;
  v3 = *(int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(a1 + 24);
  if ( v3 )
  {
    v4 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
  }
  else
  {
    v4 = 0LL;
  }
  v5 = *(_DWORD *)(a1 + 40);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v7 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"Hide");
  v16[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Hide::`vftable';
  SingleViewExperienceTelemetry::Hide::StartActivity(
    (SingleViewExperienceTelemetry::Hide *)v16,
    v7,
    StringRawBuffer,
    v5,
    v4);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((HSTRING *)a1);
  v9 = *(_DWORD *)(a1 + 40);
  if ( !v9 )
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
    {
      *(_DWORD *)(a1 + 64) = 0;
      *(_DWORD *)(a1 + 68) = 0;
    }
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v16,
      v8);
    SingleViewExperienceTelemetry::Hide::~Hide(v16);
    wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___((__int64)&v14);
    return 0LL;
  }
  if ( v9 == 1 )
  {
    *(_DWORD *)(a1 + 64) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v16,
      v8);
    v12 = 0;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
      {
        if ( *(_DWORD *)(a1 + 40) == 2 )
        {
          *(_DWORD *)(a1 + 40) = 1;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
          v13 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
                  (unsigned int *)(a1 + 72),
                  *(int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(a1 + 24),
                  1u);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1058LL,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v13);
          }
        }
      }
      SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v16, *(_DWORD *)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
      SingleViewExperienceTelemetry::Hide::~Hide(v16);
      CSingleViewShellExperience::UnboostPriority(a1, 1);
      CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1030LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v11);
  }
  SingleViewExperienceTelemetry::Hide::~Hide(v16);
  wil::details::ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___::_ScopeExitFn__lambda_a7f15287e5878abd1220aaf01e051b7a___((__int64)&v14);
  return v12;
}
