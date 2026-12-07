/*
 * XREFs of ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // rax
  int BOOLWithREGSAM; // eax
  unsigned __int8 v10; // cl
  const unsigned __int16 *v12; // r8
  __int64 v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180358918, (const unsigned __int16 *)a3) )
  {
    v8 = *((_QWORD *)this + 41);
    v15 = 0;
    *((_QWORD *)this + 40) = v8;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Narrator\\NoRoam",
                       L"ReadingWithIntent",
                       v7,
                       &v15);
    if ( BOOLWithREGSAM < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1831LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)BOOLWithREGSAM);
    }
    if ( !v15 || (v10 = 1, *((_QWORD *)this + 40) != 1LL) )
    {
      v10 = 0;
    }
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
  {
    return SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues(
             this,
             a3,
             (__int64)v12,
             v13);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v12) )
  {
    if ( *((_QWORD *)this + 41) != *((_QWORD *)this + 40) )
    {
      SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility((SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32));
    }
    return SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(this, a3);
  }
  else
  {
    return SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
             (__int64 *)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
