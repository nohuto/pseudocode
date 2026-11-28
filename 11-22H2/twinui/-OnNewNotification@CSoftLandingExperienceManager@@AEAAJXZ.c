/*
 * XREFs of ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802474D4
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18004A524 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$?0I@OnNewNotificationActivity@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z @ 0x1802457E8 (--$-0I@OnNewNotificationActivity@SoftLandingTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@$$.c)
 *     ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1802464FC (--1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180248C1C (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180248FFC (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnNewNotification(CSoftLandingExperienceManager *this, char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[0] = *((_DWORD *)this + 78);
  SoftLandingTelemetry::OnNewNotificationActivity::OnNewNotificationActivity((__int64)v7, a2, v6);
  v3 = CSoftLandingExperienceManager::Show(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x199,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity((SoftLandingTelemetry::OnNewNotificationActivity *)v7);
  return v4;
}
