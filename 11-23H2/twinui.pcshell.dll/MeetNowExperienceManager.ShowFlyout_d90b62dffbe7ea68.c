/*
 * XREFs of ?ShowFlyout@MeetNowExperienceManager@@AEAAJAEBURect@Foundation@Windows@@_K_N@Z
 * Callers:
 *     ?OnEventQueued@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowFlyout@MeetNowExperienceManager@@UEAAJURect@Foundation@Windows@@_K@Z
 * Callees:
 *     ??0?$ActivityBase@VMeetNowTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VMeetNowTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ShowFlyoutActivity@MeetNowTelemetry@@QEAA@XZ
 *     ??4ShowFlyoutActivity@MeetNowTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?BeginShowFlyoutActivityTimeout@MeetNowExperienceManager@@AEAAXXZ
 *     ?CancelledByAnotherInvoke@ShowFlyoutActivity@MeetNowTelemetry@@QEAAXXZ
 *     ?CancelShowFlyoutActivityTimeout@MeetNowExperienceManager@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@ShowFlyoutActivity@MeetNowTelemetry@@QEAAX_N@Z
 *     ?Stop@?$ActivityBase@VMeetNowTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowFlyoutActivity@MeetNowTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MeetNowExperienceManager::ShowFlyout(
        MeetNowExperienceManager *pv,
        const struct Windows::Foundation::Rect *a2,
        __int64 a3,
        char a4)
{
  char *v7; // rdi
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ebx
  int v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  MeetNowExperienceManager::CancelShowFlyoutActivityTimeout(pv);
  v7 = (char *)pv + 448;
  if ( **((_DWORD **)pv + 62) == 1 )
  {
    MeetNowTelemetry::ShowFlyoutActivity::TransferToCurrentThread(
      (__int64)pv + 448,
      (struct wil::details::IFailureCallback *)v12);
    MeetNowTelemetry::ShowFlyoutActivity::CancelledByAnotherInvoke((MeetNowTelemetry::ShowFlyoutActivity *)v12);
    wil::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v12,
      v8);
    MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity((volatile signed __int32 **)v12);
  }
  if ( *((_DWORD *)pv + 56) != 2 )
  {
    wil::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
    *(_QWORD *)v12 = &MeetNowTelemetry::ShowFlyoutActivity::`vftable';
    MeetNowTelemetry::ShowFlyoutActivity::StartActivity((MeetNowTelemetry::ShowFlyoutActivity *)v12, a4);
    MeetNowExperienceManager::BeginShowFlyoutActivityTimeout((_TP_TIMER **)pv);
    *((_DWORD *)pv + 103) = (int)*((float *)a2 + 1);
    *((_DWORD *)pv + 102) = (int)*(float *)a2;
    *((_DWORD *)pv + 104) = (int)(float)(*((float *)a2 + 2) + *(float *)a2);
    *((_DWORD *)pv + 105) = (int)(float)(*((float *)a2 + 3) + *((float *)a2 + 1));
    v9 = CSingleViewShellExperience::Show((__int64)pv + 184, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        198LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity((volatile signed __int32 **)v12);
      return v10;
    }
    wil::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetNowTelemetryLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v13,
      (__int64)v12,
      0);
    v13[0] = (volatile signed __int32 *)&MeetNowTelemetry::ShowFlyoutActivity::`vftable';
    MeetNowTelemetry::ShowFlyoutActivity::operator=((__int64)v7, (__int64)v13);
    MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity(v13);
    MeetNowTelemetry::ShowFlyoutActivity::~ShowFlyoutActivity((volatile signed __int32 **)v12);
  }
  return 0LL;
}
