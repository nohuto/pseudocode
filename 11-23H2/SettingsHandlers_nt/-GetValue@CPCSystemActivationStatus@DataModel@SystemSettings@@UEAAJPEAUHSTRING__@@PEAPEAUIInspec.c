/*
 * XREFs of ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x18008C274 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetIsProductKeyChangeDisabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008C76C (-GetIsProductKeyChangeDisabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18008C7A8 (-GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D3F0 (-GetValue@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18008F410 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180093348 (-showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValue(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _SL_GENUINE_STATE v3; // edi
  unsigned int v7; // ebx
  int v8; // ecx
  const unsigned __int16 *v9; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsOsModernLicense; // eax
  enum _SL_GENUINE_STATE *v12; // rax
  char v13; // cl
  struct IInspectable **v14; // r8
  const wchar_t *v15; // rcx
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
  char v42; // bl
  SystemSettings::DataModel::CActivationStateSingleton *v43; // rcx
  int v45; // [rsp+50h] [rbp+30h] BYREF
  _SL_GENUINE_STATE v46; // [rsp+58h] [rbp+38h] BYREF

  LOBYTE(v45) = 0;
  v3 = SL_GEN_STATE_INVALID_LICENSE;
  v46 = SL_GEN_STATE_INVALID_LICENSE;
  if ( !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_66:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_67;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E37C0, (const unsigned __int16 *)a3) )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(Current, (bool *)&v45);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_65;
    v12 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v12, &v46);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_65;
    if ( !(_BYTE)v45 && v46 != SL_GEN_STATE_OFFLINE )
    {
      v13 = 0;
LABEL_9:
      IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
      goto LABEL_64;
    }
LABEL_37:
    v13 = v3;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2C00, v9) )
  {
    v15 = L"SystemSettings_Activation_URL_LEARN_MORE";
LABEL_12:
    IsOsModernLicense = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v15, a3, v14);
    goto LABEL_64;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3968, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Activation_LearnMore_AccessibleName";
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2A08, (const unsigned __int16 *)v14) )
  {
    v17 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v17 )
    {
LABEL_19:
      v18 = v3 == SL_GEN_STATE_IS_GENUINE;
LABEL_20:
      v13 = v18;
      goto LABEL_9;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v17, &v46);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense >= 0 )
    {
      v3 = v46;
      goto LABEL_19;
    }
LABEL_65:
    v8 = IsOsModernLicense;
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2B20, v16) )
  {
    v20 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v20 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v20, &v46);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_65;
      v3 = v46;
    }
    v18 = v3 == SL_GEN_STATE_OFFLINE;
    goto LABEL_20;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3878, v19) )
  {
    v22 = 0;
    v45 = 0;
    v23 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v23 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(v23, &v45);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_65;
      v22 = v45;
    }
    v24 = v22 == 0;
LABEL_31:
    v13 = !v24;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E39E8, v21) )
  {
    v26 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v26 )
      goto LABEL_37;
    v27 = *((_DWORD *)v26 + 493);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v28 = v27 == 1;
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3AB0, v25) )
  {
    v30 = 0;
    v45 = 0;
    v31 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v31 )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsProductKeyChangeDisabled(v31, &v45);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_65;
      v30 = v45;
    }
    v24 = v30 == 1;
    goto LABEL_31;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3A88, v29) )
  {
    v33 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v34 = (enum _SL_GENUINE_STATE *)v33;
    if ( !v33 )
      goto LABEL_36;
    v35 = *((_DWORD *)v33 + 496);
LABEL_46:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v34, &v46);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_65;
    if ( v35 )
    {
      v28 = v46 == SL_GEN_STATE_IS_GENUINE;
LABEL_35:
      if ( !v28 )
        goto LABEL_37;
    }
LABEL_36:
    LOBYTE(v3) = 0;
    goto LABEL_37;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3B60, v32) )
  {
    v37 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v34 = (enum _SL_GENUINE_STATE *)v37;
    if ( !v37 )
      goto LABEL_36;
    v35 = *((_DWORD *)v37 + 495);
    goto LABEL_46;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2C68, v36) )
  {
    v39 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v40 = (enum _SL_GENUINE_STATE *)v39;
    if ( v39 )
    {
      v41 = *((_DWORD *)v39 + 494);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v40, &v46);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_65;
      if ( v41 && v46 == SL_GEN_STATE_IS_GENUINE )
        goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E3850, v38) )
  {
    v42 = 0;
    LOBYTE(v45) = 0;
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(
                            v43,
                            (unsigned __int8 *)&v45);
      v7 = IsOsModernLicense;
      if ( IsOsModernLicense < 0 )
        goto LABEL_65;
      v42 = v45;
    }
    v24 = v42 == 0;
    goto LABEL_31;
  }
  IsOsModernLicense = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                        (__int64 *)this,
                        a2,
                        (unsigned __int16 *)a3);
LABEL_64:
  v7 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_65;
LABEL_67:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
