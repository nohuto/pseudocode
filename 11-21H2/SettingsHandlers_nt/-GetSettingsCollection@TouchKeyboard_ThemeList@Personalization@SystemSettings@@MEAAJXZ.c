/*
 * XREFs of ?GetSettingsCollection@TouchKeyboard_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x180140140
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032AB0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x18013DA40 (--$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemM.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeList::GetSettingsCollection(
        SystemSettings::Personalization::TouchKeyboard_ThemeList *this)
{
  SystemSettings::Personalization *v2; // rcx
  __int64 v3; // rdi
  bool IsAppLightTheme; // al
  char *v5; // rcx
  char *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, SystemSettings::Personalization **); // r14
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rcx
  _OWORD v14[9]; // [rsp+20h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  SystemSettings::Personalization *v16; // [rsp+D0h] [rbp+67h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, SystemSettings::Personalization **); // [rsp+D8h] [rbp+6Fh] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v3 = 0LL;
  do
  {
    v16 = 0LL;
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v2);
    v5 = (char *)&SystemSettings::Personalization::preBakedThemeListLight;
    if ( !IsAppLightTheme )
      v5 = (char *)&SystemSettings::Personalization::preBakedThemeListDark;
    v6 = &v5[144 * v3];
    v14[0] = *(_OWORD *)v6;
    v14[1] = *((_OWORD *)v6 + 1);
    v14[2] = *((_OWORD *)v6 + 2);
    v14[3] = *((_OWORD *)v6 + 3);
    v14[4] = *((_OWORD *)v6 + 4);
    v14[5] = *((_OWORD *)v6 + 5);
    v14[6] = *((_OWORD *)v6 + 6);
    v14[7] = *((_OWORD *)v6 + 7);
    v14[8] = *((_OWORD *)v6 + 8);
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboard_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
      (__int64 *)&v17,
      (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v14);
    v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v8 = **v17;
    v9 = (__int64)v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v8(v7, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v16);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        381LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v10,
        v14[0]);
    v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            (__int64)v16,
            1);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        382LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v11,
        v14[0]);
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    if ( v17 )
    {
      v17 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v12)[2])(v12);
    }
    v2 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization *))(*(_QWORD *)v2 + 16LL))(v2);
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0x10 );
  return 0LL;
}
