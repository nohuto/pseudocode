/*
 * XREFs of ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??$Make@VTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@@12@XZ
 *     ??0TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0TextInput_CustomTheme_CHSIME_ChoosePicture_Button@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_TouchKeyboard_KeyBackgroundColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(
        _RTL_CRITICAL_SECTION *a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD dwindex; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  v3 = 0;
  EnterCriticalSection(&stru_180389790);
  v9 = &stru_180389790;
  _InterlockedIncrement(&dword_1803897B8);
  if ( byte_1803897F0 && qword_1803897E8 )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803897E8, &dwindex);
  }
  if ( !byte_18038978A && !(_BYTE)word_180389788 )
  {
    if ( (LOBYTE(word_180389788) = 1, !dword_180389768)
      || (EventW = qword_180389770) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180389770),
          (qword_180389770 = EventW) == 0LL)
      || (dword_180389800 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_1803897C0);
  v7 = &stru_1803897C0;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180389778;
    if ( *(__int64 **)(qword_180389778 + 8) != &qword_180389778 )
    {
      __fastfail(3u);
    }
    *v5 = qword_180389778;
    *(_QWORD *)(a2 + 16) = &qword_180389778;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180389778 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803897B8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
