/*
 * XREFs of ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_AccentColorMode@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_AppsTheme@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_ColorMode@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_CustomColors@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ColorSetting_SystemTheme@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@W4ThemeCollectionType@12@@Z
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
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
  EnterCriticalSection(&stru_180387F00);
  v9 = &stru_180387F00;
  _InterlockedIncrement(&dword_180387F28);
  if ( byte_180387F60 && qword_180387F58 )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180387F58, &dwindex);
  }
  if ( !byte_180387EFA && !(_BYTE)word_180387EF8 )
  {
    if ( (LOBYTE(word_180387EF8) = 1, !dword_180387ED8)
      || (EventW = qword_180387EE0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180387EE0),
          (qword_180387EE0 = EventW) == 0LL)
      || (dword_180387F70 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Personalization::g_ColorSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_180387F30);
  v7 = &stru_180387F30;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180387EE8;
    if ( *(__int64 **)(qword_180387EE8 + 8) != &qword_180387EE8 )
    {
      __fastfail(3u);
    }
    *v5 = qword_180387EE8;
    *(_QWORD *)(a2 + 16) = &qword_180387EE8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180387EE8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180387F28);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_ColorSingleton);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
