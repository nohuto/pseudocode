/*
 * XREFs of ?RegisterWithLightDismiss@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewUncloaking@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CastProjectL2s@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CControlCenterExperienceManager::RegisterWithLightDismiss(ExperienceManagerUtils **this)
{
  LSTATUS ValueW; // eax
  __int64 v3; // r8
  int *v4; // r9
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  DWORD v11; // [rsp+60h] [rbp+18h] BYREF
  DWORD v12; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0;
  v12 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
             L"DisableLightDismiss",
             0x10000012u,
             &v11,
             &v10,
             &v12);
  if ( !ValueW )
  {
    if ( v11 == 4 )
    {
      if ( v10 <= 1 )
      {
        v5 = v10 == 1;
        goto LABEL_8;
      }
    }
    else if ( v12 == 4 && (unsigned __int16)(v10 - 48) <= 1u )
    {
      ValueW = 0;
      v5 = (_WORD)v10 == 49;
LABEL_8:
      LOBYTE(ValueW) = v5;
      if ( ValueW )
      {
        return 0LL;
      }
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastProjectL2s>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CastProjectL2s>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  v6 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
         (SingleViewLightDismissHelper *)(this + 48),
         0x812u,
         (unsigned __int64)(this + 1) & -(__int64)(this != 0LL),
         this[18]);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1305LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  return 0LL;
}
