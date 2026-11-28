/*
 * XREFs of ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FDC74
 * Callers:
 *     ??$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseBackground@Personalization@SystemSettings@@@12@XZ @ 0x1800F7870 (--$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseFit@Personalization@SystemSettings@@@12@XZ @ 0x1800F797C (--$Make@VBackgroundChooseFit@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCustomColors@Personalization@SystemSettings@@@12@XZ @ 0x1800F7A80 (--$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCycleSlideshow@Personalization@SystemSettings@@@12@XZ @ 0x1800F7B98 (--$Make@VBackgroundCycleSlideshow@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@@12@XZ @ 0x1800F7C9C (--$Make@VBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??$Make@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@@12@XZ @ 0x1800F7DA0 (--$Make@VBackgroundSlideshowShuffle@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??$Make@VBackground_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackground_SuggestedColors@Personalization@SystemSettings@@@12@XZ @ 0x1800F7EA4 (--$Make@VBackground_SuggestedColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180105428 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180106A2C (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x180106B30 (--$Make@VCBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ??$Make@VCBackgroundSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundSourceManager@Personalization@SystemSettings@@@12@XZ @ 0x180106C34 (--$Make@VCBackgroundSourceManager@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180129F8C (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundPicker@DataModel@SystemSettings@@@12@XZ @ 0x180181768 (--$Make@VCBackgroundPicker@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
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
  EnterCriticalSection(&stru_180335050);
  _InterlockedIncrement(&dword_180335078);
  if ( byte_1803350B0 && qword_1803350A8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803350A8, &dwindex);
  if ( !byte_18033504A && !byte_180335048 )
  {
    byte_180335048 = 1;
    if ( !dword_180335028 )
      goto LABEL_12;
    EventW = qword_180335030;
    if ( !qword_180335030 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180335030;
      qword_180335030 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180335030 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803350C0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_BackgroundSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_180335050);
  EnterCriticalSection(&stru_180335080);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180335038;
    if ( *(__int64 **)(qword_180335038 + 8) != &qword_180335038 )
      __fastfail(3u);
    *v6 = qword_180335038;
    *(_QWORD *)(a2 + 16) = &qword_180335038;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180335038 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180335078);
  LeaveCriticalSection(&stru_180335080);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_BackgroundSingleton);
}
