/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801332C0
 * Callers:
 *     ??$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCurrentThemeLabel@Personalization@SystemSettings@@@12@XZ @ 0x18012FD4C (--$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeRevertToCustom@Personalization@SystemSettings@@@12@XZ @ 0x18012FEE8 (--$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801300C0 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x18013016C (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@XZ @ 0x180134AA0 (--0ThemeAction@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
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
  EnterCriticalSection(&stru_18033CEC0);
  _InterlockedIncrement(&dword_18033CEE8);
  if ( byte_18033CF20 && qword_18033CF18 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033CF18, &dwindex);
  if ( !byte_18033CEBA && !(_BYTE)word_18033CEB8 )
  {
    LOBYTE(word_18033CEB8) = 1;
    if ( !dword_18033CE98 )
      goto LABEL_12;
    EventW = qword_18033CEA0;
    if ( !qword_18033CEA0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033CEA0;
      qword_18033CEA0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033CEA0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033CF30 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033CEC0);
  EnterCriticalSection(&stru_18033CEF0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033CEA8;
    if ( *(__int64 **)(qword_18033CEA8 + 8) != &qword_18033CEA8 )
      __fastfail(3u);
    *v6 = qword_18033CEA8;
    *(_QWORD *)(a2 + 16) = &qword_18033CEA8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033CEA8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033CEE8);
  LeaveCriticalSection(&stru_18033CEF0);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
}
