/*
 * XREFs of ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z
 *     ??0TouchKeyboardThemeItemModel@Personalization@SystemSettings@@QEAA@IPEBG000K0000_N00K00000@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetSettingsCollection(
        SystemSettings::Personalization::TextInput_ThemeList *this)
{
  __int64 v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // eax
  __int64 v10; // rdx
  SystemSettings::Personalization *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int j; // ebx
  bool v16; // al
  char *v17; // rdx
  char *v18; // rax
  int v19; // eax
  int v20; // edi
  int v21; // eax
  volatile signed __int32 *v22; // rcx
  volatile signed __int32 *v23; // rcx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int32 *v25; // rcx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  volatile signed __int32 **v27; // rcx
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int i; // edi
  bool IsAppLightTheme; // al
  char *v32; // rdx
  char *v33; // rax
  int v34; // eax
  int v35; // eax
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v39; // [rsp+A0h] [rbp-80h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-70h]
  __int128 v41; // [rsp+C0h] [rbp-60h]
  __int128 v42; // [rsp+D0h] [rbp-50h]
  __int128 v43; // [rsp+E0h] [rbp-40h]
  __int128 v44; // [rsp+F0h] [rbp-30h]
  __int128 v45; // [rsp+100h] [rbp-20h]
  __int128 v46; // [rsp+110h] [rbp-10h]
  __int128 v47; // [rsp+120h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+48h]
  __int64 (__fastcall ***v49)(_QWORD, GUID *, __int64 *); // [rsp+170h] [rbp+50h] BYREF
  volatile signed __int32 *v50; // [rsp+178h] [rbp+58h] BYREF
  volatile signed __int32 *v51; // [rsp+180h] [rbp+60h] BYREF
  volatile signed __int32 *v52; // [rsp+188h] [rbp+68h] BYREF

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0xF )
      {
        return 0LL;
      }
      v50 = 0LL;
      IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v3, v2, v4, v5);
      v32 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
      if ( !IsAppLightTheme )
      {
        v32 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
      }
      v33 = &v32[144 * i];
      v39 = *(_OWORD *)v33;
      v40 = *((_OWORD *)v33 + 1);
      v41 = *((_OWORD *)v33 + 2);
      v42 = *((_OWORD *)v33 + 3);
      v43 = *((_OWORD *)v33 + 4);
      v44 = *((_OWORD *)v33 + 5);
      v45 = *((_OWORD *)v33 + 6);
      v46 = *((_OWORD *)v33 + 7);
      v47 = *((_OWORD *)v33 + 8);
      Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
        (SystemSettings::Personalization::TextInput_ThemeListItem **)&v49,
        (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v39);
      v34 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
              &v49,
              (__int64 *)&v50);
      v7 = v34;
      if ( v34 < 0 )
      {
        break;
      }
      v35 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 26),
              0,
              v50,
              1);
      v7 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          670LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v35);
        v37 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v37)[2])(v37);
        }
LABEL_49:
        v27 = &v50;
        goto LABEL_30;
      }
      v36 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v36)[2])(v36);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      669LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v34);
    v38 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v38)[2])(v38);
    }
    goto LABEL_49;
  }
  SystemSettings::Personalization::TouchKeyboardThemeItemModel::TouchKeyboardThemeItemModel(
    (SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v39,
    0,
    L"SystemDefaultTheme",
    &LocaleName,
    &LocaleName,
    &LocaleName,
    0,
    &LocaleName,
    &LocaleName,
    &LocaleName,
    &LocaleName,
    0,
    &LocaleName,
    &LocaleName,
    0,
    L"fill",
    &LocaleName,
    &LocaleName,
    L"SystemDefaultTheme",
    L"SystemSettings_Personalize_TextInput_ThemeList_SystemDefault");
  BYTE10(v47) = 1;
  v52 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
    (SystemSettings::Personalization::TextInput_ThemeListItem **)&v49,
    (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v39);
  v6 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
         &v49,
         (__int64 *)&v52);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      650LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v6);
    v8 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
    }
    goto LABEL_29;
  }
  v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
         *((_QWORD *)this + 26),
         0,
         v52,
         1);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      651LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v9);
    v14 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[2])(v14);
    }
LABEL_29:
    v27 = &v52;
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
    return v7;
  }
  for ( j = 0; j < 0xF; ++j )
  {
    v51 = 0LL;
    v16 = SystemSettings::Personalization::IsAppLightTheme(v11, v10, v12, v13);
    v17 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
    if ( !v16 )
    {
      v17 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
    }
    v18 = &v17[144 * j];
    v39 = *(_OWORD *)v18;
    v40 = *((_OWORD *)v18 + 1);
    v41 = *((_OWORD *)v18 + 2);
    v42 = *((_OWORD *)v18 + 3);
    v43 = *((_OWORD *)v18 + 4);
    v44 = *((_OWORD *)v18 + 5);
    v45 = *((_OWORD *)v18 + 6);
    v46 = *((_OWORD *)v18 + 7);
    v47 = *((_OWORD *)v18 + 8);
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
      (SystemSettings::Personalization::TextInput_ThemeListItem **)&v50,
      (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)&v39);
    v19 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v50,
            (__int64 *)&v51);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        658LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v19);
      v25 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v26 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v26)[2])(v26);
      }
      goto LABEL_28;
    }
    v21 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            v51,
            1);
    v20 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        659LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v21);
      v23 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v24 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v24)[2])(v24);
      }
LABEL_28:
      v7 = v20;
      goto LABEL_29;
    }
    v22 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  }
  v29 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v29)[2])(v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  return 0LL;
}
