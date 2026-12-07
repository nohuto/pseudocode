/*
 * XREFs of ?GetProperty@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Make@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@12@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$Make@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@@12@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button::GetProperty(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *v10; // rcx
  const unsigned __int16 *v12; // r8
  int v13; // eax
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *v14; // rcx
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *v18; // rcx
  int Property; // eax
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *v20; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v21[32]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFC98, (const unsigned __int16 *)a3) )
  {
    v7 = std::wstring::wstring(
           (__int64)v21,
           L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerBrowseButton");
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse,std::wstring>(
      (__int64 *)&v20,
      v7);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v8 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
           &v20,
           (__int64)a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        903LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v8);
      v10 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return v9;
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF9E8, v6) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF9C8, v12) )
      {
        v16 = std::wstring::wstring(
                (__int64)v21,
                L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerChangeButton");
        Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse,std::wstring>(
          (__int64 *)&v20,
          v16);
        std::wstring::_Tidy_deallocate((__int64)v21);
        v17 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                &v20,
                (__int64)a3);
        v9 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            913LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
            (const char *)(unsigned int)v17);
          v18 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          return v9;
        }
        v15 = v20;
        if ( v20 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                     (__int64)this,
                     a2,
                     (const unsigned __int16 *)a3);
        v9 = Property;
        if ( Property < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            917LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
            (const char *)(unsigned int)Property);
          return v9;
        }
      }
      return 0LL;
    }
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove,>(&v20);
    v13 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *, GUID *, struct IInspectable **))v20)(
            v20,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        908LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v13);
      v14 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v9;
    }
  }
  v15 = v20;
  if ( v20 )
  {
LABEL_20:
    v20 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
