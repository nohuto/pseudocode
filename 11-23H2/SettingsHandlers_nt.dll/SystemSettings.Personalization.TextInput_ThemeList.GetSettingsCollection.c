/*
 * XREFs of ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetSettingsCollection(
        SystemSettings::Personalization::TextInput_ThemeList *this)
{
  __int64 v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rsi
  bool IsAppLightTheme; // al
  char *v8; // rcx
  char *v9; // rax
  SystemSettings::Personalization::TextInput_ThemeListItem *v10; // rbx
  __int64 (__fastcall *v11)(SystemSettings::Personalization::TextInput_ThemeListItem *, GUID *, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  SystemSettings::Personalization::TextInput_ThemeListItem *v15; // rcx
  SystemSettings::Personalization::TextInput_ThemeListItem *v17; // rcx
  SystemSettings::Personalization::TextInput_ThemeListItem *v18; // rcx
  _OWORD v19[9]; // [rsp+20h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  SystemSettings::Personalization::TextInput_ThemeListItem *v21; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+6Fh] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26));
  v6 = 0LL;
  while ( 1 )
  {
    v22 = 0LL;
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v3, v2, v4, v5);
    v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
    if ( !IsAppLightTheme )
    {
      v8 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
    }
    v9 = &v8[144 * v6];
    v19[0] = *(_OWORD *)v9;
    v19[1] = *((_OWORD *)v9 + 1);
    v19[2] = *((_OWORD *)v9 + 2);
    v19[3] = *((_OWORD *)v9 + 3);
    v19[4] = *((_OWORD *)v9 + 4);
    v19[5] = *((_OWORD *)v9 + 5);
    v19[6] = *((_OWORD *)v9 + 6);
    v19[7] = *((_OWORD *)v9 + 7);
    v19[8] = *((_OWORD *)v9 + 8);
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
      &v21,
      (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v19);
    v10 = v21;
    v11 = **(__int64 (__fastcall ***)(SystemSettings::Personalization::TextInput_ThemeListItem *, GUID *, __int64 *))v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v12 = v11(v10, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v22);
    v13 = v12;
    if ( v12 < 0 )
    {
      break;
    }
    v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            v22,
            1);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        644LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v14);
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_15;
    }
    v15 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= 0xF )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    643LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)v12);
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v13;
}
