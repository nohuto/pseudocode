/*
 * XREFs of ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801C4FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C9A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0TouchKeyboardThemeItemModel@Personalization@SystemSettings@@QEAA@IPEBG000K0000_N00K00000@Z @ 0x18003C1C0 (--0TouchKeyboardThemeItemModel@Personalization@SystemSettings@@QEAA@IPEBG000K0000_N00K00000@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180079A60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC0C0 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801BC724 (--$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ @ 0x1801CA75C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemD_ea_1801CA75C.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetSettingsCollection(
        SystemSettings::Personalization::TextInput_ThemeList *this)
{
  SystemSettings::Personalization *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // eax
  SystemSettings::Personalization *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int j; // ebx
  bool v10; // al
  char *v11; // rdx
  char *v12; // rax
  int v13; // eax
  int v14; // edi
  int v15; // eax
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int32 *v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int32 **v21; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int i; // edi
  bool IsAppLightTheme; // al
  char *v26; // rdx
  char *v27; // rax
  int v28; // eax
  int v29; // eax
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v33; // [rsp+A0h] [rbp-80h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-70h]
  __int128 v35; // [rsp+C0h] [rbp-60h]
  __int128 v36; // [rsp+D0h] [rbp-50h]
  __int128 v37; // [rsp+E0h] [rbp-40h]
  __int128 v38; // [rsp+F0h] [rbp-30h]
  __int128 v39; // [rsp+100h] [rbp-20h]
  __int128 v40; // [rsp+110h] [rbp-10h]
  __int128 v41; // [rsp+120h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+48h]
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+170h] [rbp+50h] BYREF
  volatile signed __int32 *v44; // [rsp+178h] [rbp+58h] BYREF
  volatile signed __int32 *v45; // [rsp+180h] [rbp+60h] BYREF
  volatile signed __int32 *v46; // [rsp+188h] [rbp+68h] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xF )
        return 0LL;
      v44 = 0LL;
      IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v2);
      v26 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
      if ( !IsAppLightTheme )
        v26 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
      v27 = &v26[144 * i];
      v33 = *(_OWORD *)v27;
      v34 = *((_OWORD *)v27 + 1);
      v35 = *((_OWORD *)v27 + 2);
      v36 = *((_OWORD *)v27 + 3);
      v37 = *((_OWORD *)v27 + 4);
      v38 = *((_OWORD *)v27 + 5);
      v39 = *((_OWORD *)v27 + 6);
      v40 = *((_OWORD *)v27 + 7);
      v41 = *((_OWORD *)v27 + 8);
      Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
        (__int64 *)&v43,
        (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v33);
      v28 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
              &v43,
              (__int64 *)&v44);
      v4 = v28;
      if ( v28 < 0 )
        break;
      v29 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 26),
              0,
              v44,
              1);
      v4 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v29);
        v31 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v31)[2])(v31);
        }
LABEL_49:
        v21 = &v44;
        goto LABEL_30;
      }
      v30 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v30)[2])(v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v28);
    v32 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v32)[2])(v32);
    }
    goto LABEL_49;
  }
  SystemSettings::Personalization::TouchKeyboardThemeItemModel::TouchKeyboardThemeItemModel(
    (SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v33,
    0,
    L"SystemDefaultTheme",
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    0,
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    0,
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    0,
    L"fill",
    (const unsigned __int16 *)&LocaleName,
    (const unsigned __int16 *)&LocaleName,
    L"SystemDefaultTheme",
    L"SystemSettings_Personalize_TextInput_ThemeList_SystemDefault");
  BYTE10(v41) = 1;
  v46 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
    (__int64 *)&v43,
    (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v33);
  v3 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
         &v43,
         (__int64 *)&v46);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v3);
    v5 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v5)[2])(v5);
    }
    goto LABEL_29;
  }
  v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
         *((_QWORD *)this + 26),
         0,
         v46,
         1);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v6);
    v8 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
    }
LABEL_29:
    v21 = &v46;
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
    return v4;
  }
  for ( j = 0; j < 0xF; ++j )
  {
    v45 = 0LL;
    v10 = SystemSettings::Personalization::IsAppLightTheme(v7);
    v11 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
    if ( !v10 )
      v11 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
    v12 = &v11[144 * j];
    v33 = *(_OWORD *)v12;
    v34 = *((_OWORD *)v12 + 1);
    v35 = *((_OWORD *)v12 + 2);
    v36 = *((_OWORD *)v12 + 3);
    v37 = *((_OWORD *)v12 + 4);
    v38 = *((_OWORD *)v12 + 5);
    v39 = *((_OWORD *)v12 + 6);
    v40 = *((_OWORD *)v12 + 7);
    v41 = *((_OWORD *)v12 + 8);
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
      (__int64 *)&v44,
      (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v33);
    v13 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v44,
            (__int64 *)&v45);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x292,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v13);
      v19 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v20 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v20)[2])(v20);
      }
      goto LABEL_28;
    }
    v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            v45,
            1);
    v14 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x293,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v15);
      v17 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v18 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v18)[2])(v18);
      }
LABEL_28:
      v4 = v14;
      goto LABEL_29;
    }
    v16 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  }
  v23 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v23)[2])(v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  return 0LL;
}
