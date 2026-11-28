/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802486AC
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180246F64 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$?0$$V@ShowViewExperience@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18024515C (--$-0$$V@ShowViewExperience@SoftLandingTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ @ 0x180245FB8 (--1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x18024863C (-ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180248A8C (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x180253318 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this, char a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  _BYTE v8[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SoftLandingTelemetry::ShowViewExperience::ShowViewExperience((__int64)v8, a2);
  if ( !*((_BYTE *)this + 376) )
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady((SoftLandingTelemetry::ShowViewExperience *)v8);
    goto LABEL_9;
  }
  if ( *((_DWORD *)this + 42) != 1 || *((_DWORD *)this + 36) )
  {
    v6 = CSingleViewShellExperience::Show((char *)this + 104, 3LL);
    v3 = v6;
    if ( v6 < 0 )
    {
      v4 = (unsigned int)v6;
      v5 = 426LL;
      goto LABEL_5;
    }
LABEL_9:
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
    v3 = 0;
    goto LABEL_10;
  }
  v3 = -2147019873;
  v4 = 2147947423LL;
  v5 = 430LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v4);
LABEL_10:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience((SoftLandingTelemetry::ShowViewExperience *)v8);
  return v3;
}
