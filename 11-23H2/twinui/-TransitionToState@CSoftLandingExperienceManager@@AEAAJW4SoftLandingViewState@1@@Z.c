/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024947C
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180247290 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180245B80 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180245F60 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?Hide@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802465B8 (-Hide@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x1802466D8 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1802466F0 (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180247F9C (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x180248780 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180248A8C (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x180249670 (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x1802496E0 (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802532D0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x180253318 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(_DWORD *a1, int a2)
{
  int v4; // ebx
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // edi
  int v13; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v16; // [rsp+38h] [rbp-C8h]
  __int64 v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = a1[78];
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"EM_TransitionToStateActivity");
  v17[0] = (__int64)&SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)v17,
    v4,
    a2);
  v5 = a1[78];
  if ( v5 == a2 )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
    goto LABEL_24;
  }
  if ( CSoftLandingExperienceManager::IsVisibleState(v5) )
  {
    if ( !CSoftLandingExperienceManager::IsVisibleState(a2) )
    {
      v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 0);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 618LL;
        goto LABEL_9;
      }
    }
LABEL_10:
    a1[79] = a1[78];
    a1[78] = a2;
    if ( a2 && (v12 = a2 - 1) != 0 )
    {
      if ( v12 == 1 )
      {
        v13 = CSoftLandingExperienceManager::Hide((CSoftLandingExperienceManager *)a1);
        v8 = v13;
        if ( v13 < 0 )
        {
          v11 = 588LL;
LABEL_18:
          v10 = (unsigned int)v13;
          goto LABEL_19;
        }
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
      }
    }
    else
    {
      v16 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.SoftLanding",
        0x2Du,
        0x2Cu);
      v13 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(a1 + 26), v16);
      v8 = v13;
      if ( v13 < 0 )
      {
        v11 = 583LL;
        goto LABEL_18;
      }
      v13 = CSingleViewShellExperience::Show(a1 + 26, 1LL);
      v8 = v13;
      if ( v13 < 0 )
      {
        v11 = 584LL;
        goto LABEL_18;
      }
      SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
    }
LABEL_24:
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v6);
    v8 = 0;
    goto LABEL_25;
  }
  if ( !CSoftLandingExperienceManager::IsVisibleState(a2) )
    goto LABEL_10;
  v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 1);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_10;
  v9 = 614LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  v10 = v8;
  v11 = 573LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v10);
LABEL_25:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity((SoftLandingTelemetry::EM_TransitionToStateActivity *)v17);
  return v8;
}
