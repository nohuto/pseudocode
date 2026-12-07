/*
 * XREFs of ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowFolderPicker@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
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
  EnterCriticalSection(&stru_180388080);
  v9 = &stru_180388080;
  _InterlockedIncrement(&dword_1803880A8);
  if ( byte_1803880E0 && qword_1803880D8 )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803880D8, &dwindex);
  }
  if ( !byte_18038807A && !(_BYTE)word_180388078 )
  {
    if ( (LOBYTE(word_180388078) = 1, !dword_180388058)
      || (EventW = qword_180388060) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180388060),
          (qword_180388060 = EventW) == 0LL)
      || (dword_1803880F0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Personalization::g_SlideshowSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_1803880B0);
  v7 = &stru_1803880B0;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180388068;
    if ( *(__int64 **)(qword_180388068 + 8) != &qword_180388068 )
    {
      __fastfail(3u);
    }
    *v5 = qword_180388068;
    *(_QWORD *)(a2 + 16) = &qword_180388068;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180388068 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803880A8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_SlideshowSingleton);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
