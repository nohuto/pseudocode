/*
 * XREFs of ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CActionCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CActionCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0$$V@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$CurrentWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$NewWindowRegionRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAX$$QEAM000@Z
 *     ??1EM_PositionViewActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?SetWindowRegion@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::PositionView(CActionCenterExperienceManager *this, char a2)
{
  int ViewPosition; // eax
  unsigned int v4; // edi
  int *v5; // r9
  float left; // xmm9_4
  double v7; // xmm1_8
  float v8; // xmm8_4
  float v9; // xmm7_4
  float v10; // xmm6_4
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  struct tagRECT v18; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v19[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::EM_PositionViewActivity(
    (__int64)v19,
    a2);
  if ( *((_QWORD *)this + 19) )
  {
    ViewPosition = CActionCenterExperienceManager::GetViewPosition(this, &v18);
    v4 = ViewPosition;
    if ( ViewPosition < 0 )
    {
      v15 = 1428LL;
    }
    else
    {
      *(float *)&v16 = (float)v18.bottom;
      *((float *)&v16 + 1) = (float)v18.right;
      *(float *)&v17 = (float)v18.top;
      *((float *)&v17 + 1) = (float)v18.left;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
        (int *)&v17 + 1,
        (int *)&v17,
        (int *)&v16 + 1,
        (int *)&v16,
        v16,
        v17);
      ViewPosition = CSingleViewShellExperience::SetPosition(
                       (CActionCenterExperienceManager *)((char *)this + 128),
                       &v18);
      v4 = ViewPosition;
      if ( ViewPosition < 0 )
      {
        v15 = 1430LL;
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
          1u,
          3u,
          v5);
        left = (float)v18.left;
        v7 = *((double *)this + 90);
        v8 = (double)(v18.bottom - v18.top) - v7;
        v9 = (float)(v18.right - v18.left);
        v10 = v7;
        *((float *)&v17 + 1) = v10;
        *(float *)&v17 = v9;
        *((float *)&v16 + 1) = v8;
        *(float *)&v16 = (float)v18.left;
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::NewWindowRegionRect<float,float,float,float>(
          (int *)&v16,
          (int *)&v16 + 1,
          (int *)&v17,
          (int *)&v17 + 1,
          v16,
          v17);
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::CurrentWindowRegionRect<float,float,float,float>(
          (int *)&v16,
          (int *)&v16 + 1,
          (int *)&v17,
          (int *)&v17 + 1,
          *((_QWORD *)this + 88),
          *((_QWORD *)this + 89));
        if ( left == *((float *)this + 176)
          && v8 == *((float *)this + 177)
          && v9 == *((float *)this + 178)
          && v10 == *((float *)this + 179) )
        {
          goto LABEL_7;
        }
        *((float *)this + 176) = left;
        *((float *)this + 177) = v8;
        *((float *)this + 178) = v9;
        *((float *)this + 179) = v10;
        if ( *((_DWORD *)this + 42) != 2 )
        {
          goto LABEL_7;
        }
        ViewPosition = CActionCenterExperienceManager::SetWindowRegion(this, v11, v12, v13);
        v4 = ViewPosition;
        if ( ViewPosition >= 0 )
        {
          goto LABEL_7;
        }
        v15 = 1447LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)ViewPosition);
    goto LABEL_8;
  }
LABEL_7:
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v19, 0);
  v4 = 0;
LABEL_8:
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity(v19);
  return v4;
}
