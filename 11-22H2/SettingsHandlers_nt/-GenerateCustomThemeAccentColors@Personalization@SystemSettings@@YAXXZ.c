/*
 * XREFs of ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x18018CC30
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018C7D8 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180192E98 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z @ 0x18018CEE4 (-GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x18018F774 (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x18018F958 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 */

void __fastcall SystemSettings::Personalization::GenerateCustomThemeAccentColors(
        SystemSettings::Personalization *this,
        __int64 a2,
        HSTRING *a3)
{
  double v3; // xmm2_8
  int String; // eax
  unsigned int *v5; // r8
  unsigned int v6; // edx
  _QWORD *palette_from_color; // rax
  __int64 v8; // r8
  HSTRING__ v9; // [rsp+20h] [rbp-68h] BYREF
  SystemSettings::Personalization *v10; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v11[48]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  String = SystemSettings::DataModel::WindowsCreateString(L"AccentColor", (unsigned __int16 *)&v10, a3);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1099LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)String,
      v9.unused);
  SystemSettings::Personalization::GetColorFromRegkey(v10, &v9, v5);
  palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)(unsigned int)v9.unused, v6, v3);
  palette_from_color = (_QWORD *)palette_formula::get_palette_from_color(v11, (unsigned int)v9.unused);
  v8 = HIDWORD(*palette_from_color);
  v12 = palette_from_color[2];
  SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)v8 | (BYTE2(v8) << 16) | (BYTE1(v8) << 8);
  SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v12 | (BYTE2(v12) << 16) | (BYTE1(v12) << 8);
  SystemSettings::Personalization::m_accentColorDark2 = BYTE4(v12) | (BYTE6(v12) << 16) | (BYTE5(v12) << 8);
}
