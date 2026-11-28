/*
 * XREFs of ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B340
 * Callers:
 *     ??$Make@VTouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@@12@XZ @ 0x180136B54 (--$Make@VTouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@@12@XZ @ 0x180136C60 (--$Make@VTouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@@12@XZ @ 0x180136D70 (--$Make@VTouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     ??$Make@VTouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@@12@XZ @ 0x180136E80 (--$Make@VTouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??$Make@VTouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@@12@XZ @ 0x180136FA0 (--$Make@VTouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@.c)
 *     ??$Make@VTouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@@12@XZ @ 0x1801370C0 (--$Make@VTouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@$$V@Detail.c)
 *     ??$Make@VTouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@@12@XZ @ 0x1801371E0 (--$Make@VTouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@$$V@Details@WRL@Mi.c)
 *     ??$Make@VTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@@12@XZ @ 0x180137300 (--$Make@VTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??$Make@VTouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@@12@XZ @ 0x180137404 (--$Make@VTouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@$$V@Deta.c)
 *     ??0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18013DD20 (--0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemMo.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]

  v3 = 0;
  EnterCriticalSection(&stru_180336D70);
  _InterlockedIncrement(&dword_180336D98);
  if ( byte_180336DD0 && qword_180336DC8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180336DC8, &dwindex);
  if ( !byte_180336D6A && !byte_180336D68 )
  {
    byte_180336D68 = 1;
    if ( !dword_180336D48 )
      goto LABEL_12;
    EventW = qword_180336D50;
    if ( !qword_180336D50 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180336D50;
      qword_180336D50 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180336D50 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180336DE0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_TouchKeyboardCustomThemeSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180336D70);
  EnterCriticalSection(&stru_180336DA0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180336D58;
    if ( *(__int64 **)(qword_180336D58 + 8) != &qword_180336D58 )
      __fastfail(3u);
    *v6 = qword_180336D58;
    *(_QWORD *)(a2 + 16) = &qword_180336D58;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180336D58 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180336D98);
  LeaveCriticalSection(&stru_180336DA0);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_TouchKeyboardCustomThemeSingleton);
}
