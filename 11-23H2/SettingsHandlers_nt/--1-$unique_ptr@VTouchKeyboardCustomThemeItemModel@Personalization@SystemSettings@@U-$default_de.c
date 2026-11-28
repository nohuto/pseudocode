/*
 * XREFs of ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1801925DC
 * Callers:
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180192618 (--1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180193640 (-OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x180192718 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 */

__int64 __fastcall std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()();
  return result;
}
