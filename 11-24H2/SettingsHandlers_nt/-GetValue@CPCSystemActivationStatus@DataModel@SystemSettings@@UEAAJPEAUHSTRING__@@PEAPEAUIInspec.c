/*
 * XREFs of ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EDC00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800EB94C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EBEC4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetIsProductKeyChangeDisabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800EC7C0 (-GetIsProductKeyChangeDisabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800EC7FC (-GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ED650 (-GetValue@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800EF660 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F0710 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_.c)
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F0F94 (-ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@wil@@QEAA_NXZ @ 0x1800F16C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@w.c)
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3878 (-showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValue(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _SL_GENUINE_STATE v6; // edi
  unsigned int v7; // ebx
  int v8; // ecx
  const unsigned __int16 *v9; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsOsModernLicense; // eax
  enum _SL_GENUINE_STATE *v12; // rax
  unsigned __int8 v13; // cl
  struct IInspectable **v14; // r8
  wchar_t *v15; // rcx
  const unsigned __int16 *v16; // r8
  enum _SL_GENUINE_STATE *v17; // rax
  bool v18; // zf
  const unsigned __int16 *v19; // r8
  enum _SL_GENUINE_STATE *v20; // rax
  const unsigned __int16 *v21; // r8
  int v22; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v23; // rax
  bool v24; // zf
  const unsigned __int16 *v25; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v26; // rax
  int v27; // ebx
  bool v28; // zf
  const unsigned __int16 *v29; // r8
  int v30; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v31; // rax
  const unsigned __int16 *v32; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v33; // rax
  enum _SL_GENUINE_STATE *v34; // rbx
  int v35; // r14d
  const unsigned __int16 *v36; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v37; // rax
  const unsigned __int16 *v38; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v39; // rax
  enum _SL_GENUINE_STATE *v40; // rbx
  int v41; // r14d
  const unsigned __int16 *v42; // r8
  char v43; // bl
  SystemSettings::DataModel::CActivationStateSingleton *v44; // rax
  __int64 v45; // rdx
  const unsigned __int16 *v46; // r8
  __int64 v47; // rdx
  SystemSettings::DataModel::CActivationStateSingleton *v48; // rcx
  int v50; // [rsp+60h] [rbp+40h] BYREF
  _SL_GENUINE_STATE v51; // [rsp+68h] [rbp+48h] BYREF

  LOBYTE(v50) = 0;
  v6 = SL_GEN_STATE_INVALID_LICENSE;
  v51 = SL_GEN_STATE_INVALID_LICENSE;
  if ( !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_72:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_73;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B680, (const unsigned __int16 *)a3) )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(Current, (bool *)&v50);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_71;
    v12 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v12, &v51);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_71;
    if ( !(_BYTE)v50 && v51 != SL_GEN_STATE_OFFLINE )
    {
      v13 = 0;
LABEL_9:
      IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
      goto LABEL_70;
    }
LABEL_37:
    v13 = v6;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9A8, v9) )
  {
    v15 = L"SystemSettings_Activation_URL_LEARN_MORE";
LABEL_12:
    IsOsModernLicense = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
    goto LABEL_70;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B7D8, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Activation_LearnMore_AccessibleName";
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AA78, (const unsigned __int16 *)v14) )
  {
    v17 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v17 )
    {
LABEL_19:
      v18 = v6 == SL_GEN_STATE_IS_GENUINE;
LABEL_20:
      v13 = v18;
      goto LABEL_9;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v17, &v51);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense >= 0 )
    {
      v6 = v51;
      goto LABEL_19;
    }
LABEL_71:
    v8 = IsOsModernLicense;
    goto LABEL_72;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AA90, v16) )
  {
    v20 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v20 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v20, &v51);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_71;
      v6 = v51;
    }
    v18 = v6 == SL_GEN_STATE_OFFLINE;
    goto LABEL_20;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B6A8, v19) )
  {
    v22 = 0;
    v50 = 0;
    v23 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v23 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(v23, &v50);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_71;
      v22 = v50;
    }
    v24 = v22 == 0;
LABEL_31:
    v13 = !v24;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B868, v21) )
  {
    v26 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v26 )
      goto LABEL_37;
    v27 = *((_DWORD *)v26 + 509);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v28 = v27 == 1;
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035BAE0, v25) )
  {
    v30 = 0;
    v50 = 0;
    v31 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v31 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsProductKeyChangeDisabled(v31, &v50);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_71;
      v30 = v50;
    }
    v24 = v30 == 1;
    goto LABEL_31;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035BB28, v29) )
  {
    v33 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v34 = (enum _SL_GENUINE_STATE *)v33;
    if ( !v33 )
      goto LABEL_36;
    v35 = *((_DWORD *)v33 + 512);
LABEL_46:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v34, &v51);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_71;
    if ( v35 )
    {
      v28 = v51 == SL_GEN_STATE_IS_GENUINE;
LABEL_35:
      if ( !v28 )
        goto LABEL_37;
    }
LABEL_36:
    LOBYTE(v6) = 0;
    goto LABEL_37;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035BB50, v32) )
  {
    v37 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v34 = (enum _SL_GENUINE_STATE *)v37;
    if ( !v37 )
      goto LABEL_36;
    v35 = *((_DWORD *)v37 + 511);
    goto LABEL_46;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035AC48, v36) )
  {
    v39 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v40 = (enum _SL_GENUINE_STATE *)v39;
    if ( v39 )
    {
      v41 = *((_DWORD *)v39 + 510);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v40, &v51);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_71;
      if ( v41 && v51 == SL_GEN_STATE_IS_GENUINE )
        goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B898, v38) )
  {
    v43 = 0;
    LOBYTE(v50) = 0;
    v44 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v44 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::ShouldShowKmsInfobar(
                            v44,
                            (unsigned __int8 *)&v50);
LABEL_61:
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_71;
      v43 = v50;
      goto LABEL_63;
    }
    goto LABEL_63;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B8C8, v42) )
  {
    v13 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Support_WebActivation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Support_WebActivation>::GetImpl'::`2'::impl) != 0;
    goto LABEL_9;
  }
  LOBYTE(v45) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    v45);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035B6C8, v46) )
  {
    v43 = 0;
    LOBYTE(v50) = 0;
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(
                            v48,
                            (unsigned __int8 *)&v50);
      goto LABEL_61;
    }
LABEL_63:
    v24 = v43 == 0;
    goto LABEL_31;
  }
  LOBYTE(v47) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    v47);
  IsOsModernLicense = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                        (__int64 *)this,
                        a2,
                        (unsigned __int16 *)a3);
LABEL_70:
  v7 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_71;
LABEL_73:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
