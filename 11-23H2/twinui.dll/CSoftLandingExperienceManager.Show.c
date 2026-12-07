/*
 * XREFs of ?Show@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0$$V@ShowViewExperience@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1ShowViewExperience@SoftLandingTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::Show(CSoftLandingExperienceManager *this, char a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  int v7; // edx
  volatile signed __int32 *v9[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  SoftLandingTelemetry::ShowViewExperience::ShowViewExperience((__int64)v9, a2);
  if ( !*((_BYTE *)this + 376) )
  {
    SoftLandingTelemetry::ShowViewExperience::ShellNotReady((SoftLandingTelemetry::ShowViewExperience *)v9);
    goto LABEL_9;
  }
  if ( *((_DWORD *)this + 42) != 1 || *((_DWORD *)this + 36) )
  {
    v6 = CSingleViewShellExperience::Show(
           (__int64)this + 104,
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)3);
    v3 = v6;
    if ( v6 < 0 )
    {
      v4 = (unsigned int)v6;
      v5 = 426LL;
      goto LABEL_5;
    }
LABEL_9:
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9, v7);
    v3 = 0;
    goto LABEL_10;
  }
  v3 = -2147019873;
  v4 = 2147947423LL;
  v5 = 430LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v4);
LABEL_10:
  SoftLandingTelemetry::ShowViewExperience::~ShowViewExperience(v9);
  return v3;
}
