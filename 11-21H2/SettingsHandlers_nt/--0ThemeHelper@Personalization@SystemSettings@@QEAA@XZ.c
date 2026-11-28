/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18014E5A4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180007180 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180160D28 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  _QWORD *v1; // rax

  SystemSettings::Personalization::g_themeHelperSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_18033CE98 = 0;
  qword_18033CEA0 = 0LL;
  word_18033CEB8 = 0;
  byte_18033CEBA = 0;
  InitializeCriticalSectionEx(&stru_18033CEC0, 0, 0);
  dword_18033CEE8 = 0;
  InitializeCriticalSectionEx(&stru_18033CEF0, 0, 0);
  qword_18033CF18 = 0LL;
  byte_18033CF20 = 0;
  qword_18033CF28 = 0LL;
  dword_18033CF30 = -2147418113;
  qword_18033CEB0 = (__int64)&qword_18033CEA8;
  qword_18033CEA8 = (__int64)&qword_18033CEA8;
  SystemSettings::Personalization::g_themeHelperSingleton = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18033CF38 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18033CF40 = 0LL;
  qword_18033CF48 = 0LL;
  qword_18033CF50 = 0LL;
  qword_18033CF58 = 0LL;
  InitializeSRWLock(&stru_18033CF60);
  qword_18033CF68 = 0LL;
  qword_18033D178 = 0LL;
  qword_18033D184 = 0LL;
  byte_18033D18C = 0;
  xmmword_18033D190 = 0LL;
  qword_18033D1A0 = 0LL;
  qword_18033D1A8 = 0LL;
  qword_18033D1B0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  v1[1] = 0LL;
  xmmword_18033D190 = v1;
  *v1 = &xmmword_18033D190;
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&xmmword_18033D190);
  qword_18033D1B8 = 0LL;
  xmmword_18033D1C0 = 0LL;
  qword_18033D1D0 = 0LL;
  word_18033D1D8 = 0;
  xmmword_18033D1E0 = 0LL;
  xmmword_18033D1F0 = 0LL;
  qword_18033D200 = 0LL;
  dword_18033D208 = 0;
  xmmword_18033D210 = 0LL;
  byte_18033D220 = 0;
  return &SystemSettings::Personalization::g_themeHelperSingleton;
}
