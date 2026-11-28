/*
 * XREFs of ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802304A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180043DD0 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180117C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@de.c)
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x180230284 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::GetNamedValue(
        HSTRING *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  WCHAR *StringRawBuffer; // rbx
  unsigned int v8; // r8d
  unsigned __int16 **v9; // r8
  int ResourceStringById; // eax
  const WCHAR *v11; // rcx
  unsigned int String; // ebx
  unsigned __int16 v14[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  UINT32 length; // [rsp+60h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803474C8, v6) )
  {
    if ( !this[26] )
      SystemSettings::WindowsDefender::DefenderHero::Evaluate(this);
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    length = 0;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[26], &length);
    if ( StringRawBuffer )
    {
      if ( length )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
        v15 = -1LL;
        v16 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)StringRawBuffer,
                               v14,
                               v9);
        if ( ResourceStringById >= 0 )
        {
          v11 = *(const WCHAR **)v14;
LABEL_11:
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3, v8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
          return String;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          187LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
          (const char *)(unsigned int)ResourceStringById);
      }
    }
    else
    {
      StringRawBuffer = (WCHAR *)&LocaleName;
    }
    v11 = StringRawBuffer;
    goto LABEL_11;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           a3);
}
