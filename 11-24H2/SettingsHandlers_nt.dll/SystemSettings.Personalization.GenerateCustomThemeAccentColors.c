/*
 * XREFs of ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 * Callees:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?GetColorFromRegkey@Personalization@SystemSettings@@YAJPEAUHSTRING__@@PEAK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

void __fastcall SystemSettings::Personalization::GenerateCustomThemeAccentColors(
        SystemSettings::Personalization *this,
        __int64 a2,
        HSTRING *a3)
{
  double v3; // xmm2_8
  int String; // eax
  unsigned int *v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // rdx
  _QWORD *palette_from_color; // rax
  __int64 v9; // xmm0_8
  HSTRING__ v10; // [rsp+20h] [rbp-68h] BYREF
  SystemSettings::Personalization *v11; // [rsp+28h] [rbp-60h] BYREF
  _DWORD v12[12]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11 = 0LL;
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)L"AccentColor",
             (unsigned __int16 *)&v11,
             a3);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      824LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)String,
      v10.unused);
  }
  v10.unused = 0;
  SystemSettings::Personalization::GetColorFromRegkey(v11, &v10, v5, v6);
  palette_formula::get_custom_L_palette_entry_from_color((palette_formula *)(unsigned int)v10.unused, v7, v3);
  palette_from_color = palette_formula::get_palette_from_color(v12, v10.unused);
  v9 = palette_from_color[2];
  SystemSettings::Personalization::m_accentColorLight2 = (unsigned __int8)BYTE4(*palette_from_color) | ((unsigned __int8)BYTE6(*palette_from_color) << 16) | ((unsigned __int8)((unsigned __int16)WORD2(*palette_from_color) >> 8) << 8);
  SystemSettings::Personalization::m_accentColorDark1 = (unsigned __int8)v9 | (BYTE2(v9) << 16) | (BYTE1(v9) << 8);
  SystemSettings::Personalization::m_accentColorDark2 = BYTE4(v9) | (BYTE6(v9) << 16) | (BYTE5(v9) << 8);
}
