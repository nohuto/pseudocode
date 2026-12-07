/*
 * XREFs of ?GetNamedValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetNamedValue(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int String; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBAD0, (const unsigned __int16 *)a3) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(L"WidgetListItemTemplateWithPlaceholder", a3);
      if ( String < 0 )
      {
        v7 = 1265LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)String);
        return (unsigned int)String;
      }
    }
  }
  else
  {
    String = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    if ( String < 0 )
    {
      v7 = 1270LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
