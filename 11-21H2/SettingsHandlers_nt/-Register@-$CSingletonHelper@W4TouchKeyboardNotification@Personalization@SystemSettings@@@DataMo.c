/*
 * XREFs of ?Register@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801406BC
 * Callers:
 *     ??$Make@VTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@@12@XZ @ 0x18013D508 (--$Make@VTouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     ??$Make@VTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@@12@XZ @ 0x18013D60C (--$Make@VTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@@12@XZ @ 0x18013D710 (--$Make@VTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VTouchKeyboard_Reset_Button@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_Reset_Button@Personalization@SystemSettings@@@12@XZ @ 0x18013D828 (--$Make@VTouchKeyboard_Reset_Button@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@@12@XZ @ 0x18013D92C (--$Make@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18013DD20 (--0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemMo.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Register(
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
  EnterCriticalSection(&stru_180336EC0);
  _InterlockedIncrement(&dword_180336EE8);
  if ( byte_180336F20 && qword_180336F18 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180336F18, &dwindex);
  if ( !byte_180336EBA && !byte_180336EB8 )
  {
    byte_180336EB8 = 1;
    if ( !dword_180336E98 )
      goto LABEL_12;
    EventW = qword_180336EA0;
    if ( !qword_180336EA0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180336EA0;
      qword_180336EA0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180336EA0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180336F30 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_TouchKeyboardSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180336EC0);
  EnterCriticalSection(&stru_180336EF0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180336EA8;
    if ( *(__int64 **)(qword_180336EA8 + 8) != &qword_180336EA8 )
      __fastfail(3u);
    *v6 = qword_180336EA8;
    *(_QWORD *)(a2 + 16) = &qword_180336EA8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180336EA8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180336EE8);
  LeaveCriticalSection(&stru_180336EF0);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_TouchKeyboardSingleton);
}
