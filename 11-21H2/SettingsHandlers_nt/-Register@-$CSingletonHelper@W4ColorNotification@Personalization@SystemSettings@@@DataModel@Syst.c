/*
 * XREFs of ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010F69C
 * Callers:
 *     ??$Make@VColorSetting_AccentColorMode@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_AccentColorMode@Personalization@SystemSettings@@@12@XZ @ 0x180108144 (--$Make@VColorSetting_AccentColorMode@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_AppsTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_AppsTheme@Personalization@SystemSettings@@@12@XZ @ 0x180108248 (--$Make@VColorSetting_AppsTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@@12@XZ @ 0x18010834C (--$Make@VColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ??$Make@VColorSetting_ColorMode@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorMode@Personalization@SystemSettings@@@12@XZ @ 0x180108450 (--$Make@VColorSetting_ColorMode@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@@12@XZ @ 0x180108554 (--$Make@VColorSetting_ColorPrevalence@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_CustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_CustomColors@Personalization@SystemSettings@@@12@XZ @ 0x180108668 (--$Make@VColorSetting_CustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@@12@XZ @ 0x180108784 (--$Make@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SuggestedColors@Personalization@SystemSettings@@@12@XZ @ 0x180108898 (--$Make@VColorSetting_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VColorSetting_SystemTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SystemTheme@Personalization@SystemSettings@@@12@XZ @ 0x18010899C (--$Make@VColorSetting_SystemTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@@12@XZ @ 0x180108AA0 (--$Make@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@$$V@Details@WRL@Micro.c)
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801125C4 (--0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180117C4C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ @ 0x1801197C4 (--0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x1801198F4 (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18011FBB4 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180129F8C (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ @ 0x1801829F4 (--0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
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
  EnterCriticalSection(&stru_180335430);
  _InterlockedIncrement(&dword_180335458);
  if ( byte_180335490 && qword_180335488 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180335488, &dwindex);
  if ( !byte_18033542A && !byte_180335428 )
  {
    byte_180335428 = 1;
    if ( !dword_180335408 )
      goto LABEL_12;
    EventW = qword_180335410;
    if ( !qword_180335410 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180335410;
      qword_180335410 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180335410 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803354A0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_ColorSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180335430);
  EnterCriticalSection(&stru_180335460);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180335418;
    if ( *(__int64 **)(qword_180335418 + 8) != &qword_180335418 )
      __fastfail(3u);
    *v6 = qword_180335418;
    *(_QWORD *)(a2 + 16) = &qword_180335418;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180335418 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180335458);
  LeaveCriticalSection(&stru_180335460);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_ColorSingleton);
}
