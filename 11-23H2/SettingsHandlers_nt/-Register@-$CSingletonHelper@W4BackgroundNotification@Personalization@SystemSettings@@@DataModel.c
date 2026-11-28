/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010DB48
 * Callers:
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180105464 (--0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ @ 0x180105510 (--0BackgroundChooseFit@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x1801055B4 (--0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ @ 0x180105654 (--0BackgroundCycleSlideshow@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x1801056E0 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x18010576C (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0Background_Stickers@Personalization@SystemSettings@@QEAA@XZ @ 0x1801057F8 (--0Background_Stickers@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ @ 0x180105974 (--0Background_SuggestedColors@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@QEAA@XZ @ 0x180105A08 (--0EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180116360 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180117B28 (--0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180117BBC (--0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180117C48 (--0CBackgroundSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18015ACE8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x180160E3C (--0TextInput_PreviewControl@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ @ 0x180171798 (--0TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundPicker@DataModel@SystemSettings@@@12@XZ @ 0x1801AFF78 (--$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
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
  EnterCriticalSection(&stru_180387B10);
  v9 = &stru_180387B10;
  _InterlockedIncrement(&dword_180387B38);
  if ( byte_180387B70 && qword_180387B68 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180387B68, &dwindex);
  if ( !byte_180387B0A && !(_BYTE)word_180387B08 )
  {
    if ( (LOBYTE(word_180387B08) = 1, !dword_180387AE8)
      || (EventW = qword_180387AF0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180387AF0),
          (qword_180387AF0 = EventW) == 0LL)
      || (dword_180387B80 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Personalization::g_BackgroundSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_180387B40);
  v7 = &stru_180387B40;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180387AF8;
    if ( *(__int64 **)(qword_180387AF8 + 8) != &qword_180387AF8 )
      __fastfail(3u);
    *v5 = qword_180387AF8;
    *(_QWORD *)(a2 + 16) = &qword_180387AF8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180387AF8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180387B38);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
