/*
 * XREFs of ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ??$?0I@OnNewNotificationActivity@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnNewNotification(CSoftLandingExperienceManager *this, char a2)
{
  char v3; // dl
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-168h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v8[0] = *((_DWORD *)this + 78);
  SoftLandingTelemetry::OnNewNotificationActivity::OnNewNotificationActivity((__int64)v9, a2, v8);
  v4 = CSoftLandingExperienceManager::Show(this, v3);
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9, v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      409LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity(v9);
  return v6;
}
