/*
 * XREFs of ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@V?$initializer_list@PEBG@1@AEBV?$allocator@PEBG@1@@Z @ 0x18013DC70 (--0-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@V-$initializer_list@PEBG@1@AEBV-$allocator@PEB.c)
 *     ?GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAAPEBGPEBGV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18013FD40 (-GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEA.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1801410E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1801411D0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x18015B488 (-GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA-AW4Img.c)
 *     ?GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4CustomThemeKeyboardBackgroundType@12@@Z @ 0x18015B55C (-GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@K@Z @ 0x18015EF38 (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetIsHighContrast@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18015F370 (-GetIsHighContrast@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANK_N@Z @ 0x18015F3BC (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANK_N@Z.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING__@@@Z @ 0x18015F49C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKKPEAUHSTRING.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetProperty(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rsi
  const wchar_t *v8; // rbx
  const WCHAR *v9; // rcx
  int v10; // eax
  HSTRING v11; // rdi
  int PVStatics; // ebx
  __int64 v13; // rdx
  const WCHAR *v15; // rax
  bool v16; // di
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  SystemSettings::Personalization::TouchKeyboardSingleton *v19; // rcx
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  enum SystemSettings::Personalization::CustomThemeKeyboardBackgroundType *v22; // rdx
  bool v23; // di
  __int64 v24; // rdx
  const WCHAR *v25; // rax
  enum SystemSettings::Personalization::CustomThemeKeyboardBackgroundType *v26; // rdx
  bool v27; // di
  __int64 v28; // rdx
  const WCHAR *v29; // rax
  const WCHAR *v30; // rax
  const WCHAR *v31; // rax
  const WCHAR *v32; // rax
  const WCHAR *v33; // rax
  const WCHAR *v34; // rax
  const WCHAR *v35; // rax
  const WCHAR *v36; // rax
  SystemSettings::Personalization::TouchKeyboardSingleton *v37; // rcx
  HSTRING BackgroundImagePathWithBrightness; // rdi
  const WCHAR *v39; // rax
  SystemSettings::Personalization::TouchKeyboardSingleton *v40; // rcx
  __int64 v41; // rdx
  const WCHAR *v42; // rax
  SystemSettings::Personalization::TouchKeyboardSingleton *v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // rdx
  const WCHAR *v46; // rax
  HSTRING *v47; // r8
  int ResourceStringById; // eax
  int v49; // edi
  HSTRING v50; // rbx
  unsigned __int64 v51; // r9
  __int64 v52; // rdx
  const WCHAR *v53; // rax
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  unsigned int v55; // r8d
  const WCHAR *v56; // rax
  HSTRING *v57; // r8
  int v58; // eax
  char *v59; // r15
  __int64 v60; // rax
  char v61; // di
  char *v62; // rdi
  char **v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  void *v66; // r15
  size_t v67; // r12
  size_t v68; // rdi
  size_t v69; // rdi
  const WCHAR *ReplacedStringFromResourceId; // rax
  HSTRING v71; // rsi
  unsigned int ThemeListItemColors; // edi
  HSTRING string; // [rsp+38h] [rbp-A9h] BYREF
  __int128 v74; // [rsp+48h] [rbp-99h] BYREF
  size_t v75; // [rsp+58h] [rbp-89h]
  HSTRING v76; // [rsp+68h] [rbp-79h] BYREF
  __int128 v77; // [rsp+70h] [rbp-71h] BYREF
  __int128 v78; // [rsp+80h] [rbp-61h]
  char *v79[2]; // [rsp+90h] [rbp-51h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-41h]
  unsigned __int64 v81; // [rsp+A8h] [rbp-39h]
  char *v82[2]; // [rsp+B0h] [rbp-31h] BYREF
  char **v83; // [rsp+C0h] [rbp-21h]
  unsigned __int64 v84; // [rsp+C8h] [rbp-19h] BYREF
  void *Src; // [rsp+D0h] [rbp-11h] BYREF
  _BYTE *v86; // [rsp+D8h] [rbp-9h]
  __int64 v87; // [rsp+E0h] [rbp-1h]
  unsigned __int64 v88; // [rsp+E8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  LODWORD(v74) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeListItemTemplate", -1, 0) == 2 )
  {
    v8 = (const wchar_t *)*((_QWORD *)this + 41);
    if ( !wcscmp_0(v8, L"monochrome") )
    {
      v9 = (const WCHAR *)L"PersonalizeTouchKeyboardThemePreviewListItemTemplateWithBorder";
    }
    else
    {
      v10 = wcscmp_0(v8, L"image");
      v9 = (const WCHAR *)L"PersonalizeTouchKeyboardThemePreviewListBackgroundImageItemTemplate";
      if ( v10 )
        v9 = L"PersonalizeTouchKeyboardThemePreviewListItemTemplate";
    }
    do
      ++v7;
    while ( v9[v7] );
    WindowsCreateString(v9, v7, &string);
    v11 = string;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v11,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 434LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"IsChecked", -1, 0) == 2 )
  {
    v16 = *((_DWORD *)this + 70) == dword_180336F38;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v17) = v16,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v17,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 439LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"PreviewOpacity", -1, 0) == 2 )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::GetIsHighContrast(v19);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v20,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 444LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v21 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"IsColorBackground", -1, 0) == 2 )
  {
    SystemSettings::Personalization::GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)&v74,
      v22);
    v23 = (_DWORD)v74 != 1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v24) = v23,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v24,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 449LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"IsImageBackground", -1, 0) == 2 )
  {
    SystemSettings::Personalization::GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated(
      (SystemSettings::Personalization *)&v74,
      v26);
    v27 = (_DWORD)v74 == 1;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v28) = v27,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v28,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 454LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v29 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v29, -1, L"WindowColorTop", -1, 0) == 2
    || (v30 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v30, -1, L"WindowColorBottom", -1, 0) == 2)
    || (v31 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v31, -1, L"KeyLabelColor", -1, 0) == 2)
    || (v32 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v32, -1, L"SuggestionTextColor", -1, 0) == 2)
    || (v33 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v33, -1, L"KeyColor", -1, 0) == 2)
    || (v34 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v34, -1, L"BorderColor", -1, 0) == 2)
    || (v35 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v35, -1, L"BackgroundImageMaskColor", -1, 0) == 2) )
  {
    ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                            (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_TouchKeyboardSingleton,
                            *((_DWORD *)this + 70),
                            a2);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        ThemeListItemColors,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 460LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v36 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v36, -1, L"BackgroundImagePath", -1, 0) == 2 )
  {
    BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                          v37,
                                          *((_DWORD *)this + 70));
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        BackgroundImagePathWithBrightness,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 465LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v39 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v39, -1, L"KeyOpacity", -1, 0) == 2 )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(v40, *((_DWORD *)this + 70), 0);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v41,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 470LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v42 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v42, -1, L"SpaceKeyOpacity", -1, 0) == 2 )
  {
    v44 = *((_DWORD *)this + 70);
    if ( v44 == SystemSettings::Personalization::c_customThemeIndex )
      SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(v43, v44, 1);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 120LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v45,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v13 = 485LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v46 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v46, -1, L"ThemeName", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *((SystemSettings::DataModel **)this + 52),
                           &string,
                           v47);
    v49 = ResourceStringById;
    v50 = string;
    if ( ResourceStringById < 0 )
    {
      v51 = (unsigned int)ResourceStringById;
      v52 = 490LL;
LABEL_73:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v52,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)v51);
      WindowsDeleteString(v50);
      return (unsigned int)v49;
    }
    v49 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( v49 < 0
      || (v49 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                  v50,
                  a3),
          v49 < 0) )
    {
      *a3 = 0LL;
    }
    if ( v49 < 0 )
    {
      v51 = (unsigned int)v49;
      v52 = 491LL;
      goto LABEL_73;
    }
LABEL_75:
    WindowsDeleteString(v50);
    return 0LL;
  }
  v53 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v53, -1, L"StretchType", -1, 0) == 2 )
  {
    CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
    PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)(&off_18027C180)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
                  a3,
                  v55);
    if ( PVStatics < 0 )
    {
      v13 = 498LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  v56 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v56, -1, L"ThemeItemAccessibilityName", -1, 0) != 2 )
  {
    PVStatics = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                  (__int64)this,
                  a2,
                  a3);
    if ( PVStatics < 0 )
    {
      v13 = 518LL;
      goto LABEL_12;
    }
    return 0LL;
  }
  string = 0LL;
  v58 = SystemSettings::DataModel::GetResourceStringById(*((SystemSettings::DataModel **)this + 52), &string, v57);
  PVStatics = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v58);
    if ( string )
      WindowsDeleteString(string);
    return (unsigned int)PVStatics;
  }
  v50 = string;
  v59 = (char *)WindowsGetStringRawBuffer(string, 0LL);
  if ( *((_DWORD *)this + 70) == SystemSettings::Personalization::c_customThemeIndex )
  {
    v60 = std::to_wstring(v82);
    v61 = 1;
  }
  else
  {
    v60 = std::to_wstring(&Src);
    v61 = 2;
  }
  v78 = 0uLL;
  v77 = *(_OWORD *)v60;
  v78 = *(_OWORD *)(v60 + 16);
  *(_QWORD *)(v60 + 16) = 0LL;
  *(_QWORD *)(v60 + 24) = 7LL;
  *(_WORD *)v60 = 0;
  if ( (v61 & 2) != 0 )
  {
    v61 &= ~2u;
    if ( v88 >= 8 )
      std::_Deallocate<16,0>((char *)Src, 2 * v88 + 2);
    v87 = 0LL;
    v88 = 7LL;
    LOWORD(Src) = 0;
  }
  if ( (v61 & 1) != 0 )
  {
    if ( v84 >= 8 )
      std::_Deallocate<16,0>(v82[0], 2 * v84 + 2);
    v83 = 0LL;
    v84 = 7LL;
    LOWORD(v82[0]) = 0;
  }
  v62 = (char *)&v77;
  if ( *((_QWORD *)&v78 + 1) >= 8uLL )
    v62 = (char *)v77;
  std::to_wstring(v79);
  v63 = v79;
  if ( v81 >= 8 )
    v63 = (char **)v79[0];
  v82[0] = v59;
  v82[1] = v62;
  v83 = v63;
  *(_QWORD *)&v74 = v82;
  *((_QWORD *)&v74 + 1) = &v84;
  std::vector<unsigned short const *>::vector<unsigned short const *>(&Src, (__int64)&v74);
  v74 = 0LL;
  v75 = 0LL;
  v66 = Src;
  if ( Src != v86 )
  {
    v67 = v86 - (_BYTE *)Src;
    if ( (unsigned __int64)((v86 - (_BYTE *)Src) >> 3) > 0x1FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v68 = 8 * ((v86 - (_BYTE *)Src) >> 3);
    *(_QWORD *)&v74 = std::_Allocate<16,std::_Default_allocate_traits,0>(v68);
    *((_QWORD *)&v74 + 1) = v74;
    v69 = v74 + v68;
    v75 = v69;
    memmove_0((void *)v74, v66, v67);
    *((_QWORD *)&v74 + 1) = v69;
  }
  ReplacedStringFromResourceId = (const WCHAR *)SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetReplacedStringFromResourceId(
                                                  v65,
                                                  v64,
                                                  &v74);
  do
    ++v7;
  while ( ReplacedStringFromResourceId[v7] );
  WindowsCreateString(ReplacedStringFromResourceId, v7, &v76);
  v71 = v76;
  v49 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( v49 < 0
    || (v49 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                v71,
                a3),
        v49 < 0) )
  {
    *a3 = 0LL;
  }
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x202,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v49);
    if ( v66 )
      std::_Deallocate<16,0>((char *)v66, (v87 - (_QWORD)v66) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v81 >= 8 )
      std::_Deallocate<16,0>(v79[0], 2 * v81 + 2);
    v80 = 0LL;
    v81 = 7LL;
    LOWORD(v79[0]) = 0;
    if ( *((_QWORD *)&v78 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)v77, 2LL * *((_QWORD *)&v78 + 1) + 2);
    *(_QWORD *)&v78 = 0LL;
    *((_QWORD *)&v78 + 1) = 7LL;
    LOWORD(v77) = 0;
    if ( v50 )
      WindowsDeleteString(v50);
    return (unsigned int)v49;
  }
  if ( v66 )
    std::_Deallocate<16,0>((char *)v66, (v87 - (_QWORD)v66) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( v81 >= 8 )
    std::_Deallocate<16,0>(v79[0], 2 * v81 + 2);
  v80 = 0LL;
  v81 = 7LL;
  LOWORD(v79[0]) = 0;
  if ( *((_QWORD *)&v78 + 1) >= 8uLL )
    std::_Deallocate<16,0>((char *)v77, 2LL * *((_QWORD *)&v78 + 1) + 2);
  *(_QWORD *)&v78 = 0LL;
  *((_QWORD *)&v78 + 1) = 7LL;
  LOWORD(v77) = 0;
  if ( v50 )
    goto LABEL_75;
  return 0LL;
}
