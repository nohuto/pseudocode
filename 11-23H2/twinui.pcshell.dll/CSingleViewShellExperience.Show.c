/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 * Callers:
 *     ?Activate@ShellExperienceView@Cortana@TwinUI@@UEAAJPEAUHSTRING__@@W4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionShoulderTap@CShoulderTapExperienceManager@@AEAAJXZ
 *     ?Reactivate@CShoulderTapExperienceManager@@AEAAJ_N@Z
 *     ?SetMode@ImeNotificationExperienceManager@@UEAAJW4ImeMode@Experience@Shell@Internal@Windows@@@Z
 *     ?ShoulderTap@CShoulderTapExperienceManager@@UEAAJPEAUHSTRING__@@000HHH000@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?Show@CPeopleBarJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?Show@CStartExperienceManager@@UEAAJEEI@Z
 *     ?Show@CTaskContinuityActivitiesExperienceManager@@UEAAJXZ
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?Show@CVirtualTouchpadExperienceManager@@UEAAJW4VirtualTouchpadPosition@Experience@Shell@Internal@Windows@@URect@Foundation@6@@Z
 *     ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?ShowExperienceWithoutFocus@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     ?ShowFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJUPoint@Foundation@Windows@@@Z
 *     ?ShowFlyout@MeetNowExperienceManager@@AEAAJAEBURect@Foundation@Windows@@_K_N@Z
 *     CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Show(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // r14d
  ExperienceManagerUtils *v4; // rcx
  void *v5; // r15
  int v6; // esi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v8; // rbx
  int v9; // ecx
  int v10; // ecx
  int v11; // ebx
  CSingleViewShellExperience *v13; // rcx
  int v14; // eax
  volatile signed __int32 *v15[40]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = (int)a2;
  v4 = *(ExperienceManagerUtils **)(a1 + 24);
  if ( v4 )
  {
    v5 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(_DWORD *)(a1 + 40);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v8 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    (__int64)"Show");
  v15[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Show::`vftable';
  SingleViewExperienceTelemetry::Show::StartActivity(
    (SingleViewExperienceTelemetry::Show *)v15,
    v8,
    StringRawBuffer,
    v6,
    v5);
  v9 = *(_DWORD *)(a1 + 40);
  if ( !v9 )
  {
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
LABEL_7:
      SingleViewExperienceTelemetry::Show::Stop((SingleViewExperienceTelemetry::Show *)v15, *(_DWORD *)(a1 + 40));
      v11 = 0;
      goto LABEL_8;
    }
LABEL_10:
    CSingleViewShellExperience::StashPendingShow(a1, v2);
    if ( !*(_QWORD *)(a1 + 24) )
    {
      v14 = CSingleViewShellExperience::Launch(v13);
      v11 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          798LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_8;
      }
    }
    goto LABEL_7;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), a1);
  if ( v11 >= 0 )
  {
    v11 = CSingleViewShellExperience::ShowViewAsync((CSingleViewShellExperience *)a1, v2);
    if ( v11 >= 0 )
    {
      goto LABEL_7;
    }
  }
LABEL_8:
  SingleViewExperienceTelemetry::Show::~Show(v15);
  return (unsigned int)v11;
}
