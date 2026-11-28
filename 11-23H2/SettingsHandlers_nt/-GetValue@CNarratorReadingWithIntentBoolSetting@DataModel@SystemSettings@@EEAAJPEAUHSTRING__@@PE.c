/*
 * XREFs of ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007B470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180026720 (-GetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_180026720.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007C080 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::GetValue(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r9d
  int BOOLWithREGSAM; // eax
  SystemSettings::DataModel::CNarratorVoicesSingleton *v9; // rcx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v11; // r8
  LSTATUS DWORD; // eax
  char v13; // al
  char v14; // cl
  SystemSettings::DataModel::CNarratorVoicesSingleton *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v19; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E1158, (const unsigned __int16 *)a3) )
  {
    v18 = 0;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Narrator\\NoRoam",
                       (const WCHAR *)L"ReadingWithIntent",
                       v7,
                       &v18);
    if ( BOOLWithREGSAM < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7D2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)BOOLWithREGSAM);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v9);
    v11 = (const WCHAR *)L"NeuralCapitalizationSetting";
    if ( !IsCurrentVoiceNeural )
      v11 = L"CapitalizationReading";
    v19 = 0;
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator\\NoRoam", v11, &v19);
    if ( DWORD < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7D6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)DWORD);
    if ( !v18 || (v13 = 1, v19 != 1) )
      v13 = 0;
    v14 = v13;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6)
    && SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v16) )
  {
    v14 = 0;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
           (__int64 *)this,
           a2,
           (const unsigned __int16 *)a3);
}
