/*
 * XREFs of ?GetProperty@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::GetProperty(
        SystemSettings::DataModel::CMagnifierDisplayCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING DisplayCountText; // rax
  HSTRING_HEADER *v8; // rax
  int String; // eax
  int v10; // ebx
  int v12[2]; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v13; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  void *v15[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356F60, v6) )
  {
    return SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
  }
  DisplayCountText = SystemSettings::DataModel::MagnifierGetDisplayCountText((HSTRING)v15);
  if ( *((_QWORD *)DisplayCountText + 3) > 7uLL )
  {
    DisplayCountText = *(HSTRING *)DisplayCountText;
  }
  *(_QWORD *)v12 = DisplayCountText;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)v12);
  String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v8[1].Reserved.Reserved1, a3);
  v14 = 0LL;
  v10 = String;
  std::wstring::_Tidy_deallocate(v15);
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2537LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
