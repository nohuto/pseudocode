/*
 * XREFs of ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011D330
 * Callers:
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x1801198F4 (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18011FBB4 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x1801216F4 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x1801232E8 (--$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x1801233EC (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@@12@XZ @ 0x1801234F0 (--$Make@VCSlideshowIncludeCameraRoll@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180123B40 (--0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18002414C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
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
  EnterCriticalSection(&stru_1803355A0);
  _InterlockedIncrement(&dword_1803355C8);
  if ( byte_180335600 && qword_1803355F8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803355F8, &dwindex);
  if ( !byte_18033559A && !byte_180335598 )
  {
    byte_180335598 = 1;
    if ( !dword_180335578 )
      goto LABEL_12;
    EventW = qword_180335580;
    if ( !qword_180335580 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_180335580;
      qword_180335580 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_180335580 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180335610 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
            &SystemSettings::Personalization::g_SlideshowSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_1803355A0);
  EnterCriticalSection(&stru_1803355D0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180335588;
    if ( *(__int64 **)(qword_180335588 + 8) != &qword_180335588 )
      __fastfail(3u);
    *v6 = qword_180335588;
    *(_QWORD *)(a2 + 16) = &qword_180335588;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180335588 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803355C8);
  LeaveCriticalSection(&stru_1803355D0);
  v9 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_SlideshowSingleton);
}
