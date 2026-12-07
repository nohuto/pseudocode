/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 * Callers:
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 *     ?Hide@CTaskContinuityActivitiesExperienceManager@@UEAAJXZ
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Hide@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 *     ?HideFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 *     ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 *     ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnMessage@CPeopleBarFlyoutExperienceManager@@UEAAJI_K_J@Z
 *     ?OnViewCreated@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$ViewKeptAlive@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z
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
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  char v2; // r13
  ExperienceManagerUtils *v4; // rcx
  unsigned int v5; // r15d
  void *v6; // r12
  int v7; // esi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v9; // rbx
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // ebx
  unsigned int v14; // ebx
  int v15; // ebx
  int v16; // eax
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v23[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v2 = (char)a2;
  v21[1] = a1;
  LOBYTE(v22) = 1;
  v4 = *(ExperienceManagerUtils **)(a1 + 24);
  v5 = 0;
  if ( v4 )
  {
    v6 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)v19 = v6;
  v7 = *(_DWORD *)(a1 + 40);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v9 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v23,
    (__int64)"Hide");
  v23[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Hide::`vftable';
  SingleViewExperienceTelemetry::Hide::StartActivity(
    (SingleViewExperienceTelemetry::Hide *)v23,
    v9,
    StringRawBuffer,
    v7,
    v6);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((HSTRING *)a1);
  v11 = *(_DWORD *)(a1 + 40);
  if ( !v11 )
  {
    if ( *(_DWORD *)(a1 + 64) != 1 )
    {
LABEL_20:
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v23,
        v10);
      v13 = 0;
      goto LABEL_21;
    }
LABEL_19:
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_20;
  }
  if ( v11 == 1 )
  {
    goto LABEL_19;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1030LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v12);
LABEL_21:
    v5 = v13;
    goto LABEL_15;
  }
  if ( *(_QWORD *)(a1 + 24) && *(_DWORD *)(a1 + 40) == 2 )
  {
    *(_DWORD *)(a1 + 40) = 1;
    v14 = 1;
    if ( (v2 & 1) != 0 )
    {
      v15 = *(_DWORD *)(a1 + 132);
      LODWORD(v18) = 1;
      v20 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
      v21[0] = (__int64)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
      SingleViewExperienceTelemetry::Hide::ViewKeptAlive<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        (__int64)v23,
        v21,
        (__int64 *)&v20,
        &v18,
        (__int64 *)v19);
      v14 = 4 - ((v15 & 0x40) != 0);
    }
    if ( (v2 & 2) == 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
    }
    v16 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
            (unsigned int *)(a1 + 72),
            *(ExperienceManagerUtils **)(a1 + 24),
            v14);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1058LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v23, *(_DWORD *)(a1 + 40));
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
LABEL_15:
  SingleViewExperienceTelemetry::Hide::~Hide(v23);
  CSingleViewShellExperience::UnboostPriority(a1, 1);
  CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
  return v5;
}
