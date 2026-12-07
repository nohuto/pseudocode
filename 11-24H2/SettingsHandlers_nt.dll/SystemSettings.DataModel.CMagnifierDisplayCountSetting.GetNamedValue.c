/*
 * XREFs of ?GetNamedValue@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::GetNamedValue(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING DisplayCountText; // rax
  HSTRING_HEADER *v8; // rax
  int String; // eax
  int NamedValue; // ebx
  __int64 v11; // rdx
  int v13[2]; // [rsp+20h] [rbp-68h] BYREF
  HSTRING_HEADER v14; // [rsp+28h] [rbp-60h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  void *v16[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356F60, v6) )
  {
    DisplayCountText = SystemSettings::DataModel::MagnifierGetDisplayCountText((HSTRING)v16);
    if ( *((_QWORD *)DisplayCountText + 3) > 7uLL )
    {
      DisplayCountText = *(HSTRING *)DisplayCountText;
    }
    *(_QWORD *)v13 = DisplayCountText;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)v13);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v8[1].Reserved.Reserved1, a3);
    v15 = 0LL;
    NamedValue = String;
    std::wstring::_Tidy_deallocate(v16);
    if ( NamedValue < 0 )
    {
      v11 = 2550LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)NamedValue);
      return (unsigned int)NamedValue;
    }
  }
  else
  {
    NamedValue = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                   (__int64)this,
                   a2,
                   a3);
    if ( NamedValue < 0 )
    {
      v11 = 2554LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
