/*
 * XREFs of ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801BC058
 * Callers:
 *     ??$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTap@Taskbar@SystemSettings@@@12@XZ @ 0x1801B8840 (--$Make@VShoulderTap@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShoulderT.c)
 *     ??$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShoulderTapAudio@Taskbar@SystemSettings@@@12@XZ @ 0x1801B8940 (--$Make@VShoulderTapAudio@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShou.c)
 *     ??$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarBadging@Taskbar@SystemSettings@@@12@XZ @ 0x1801B8BE8 (--$Make@VTaskbarBadging@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskba.c)
 *     ??$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeople@Taskbar@SystemSettings@@@12@XZ @ 0x1801B8EE4 (--$Make@VTaskbarPeople@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VTaskbar.c)
 *     ??$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@@12@XZ @ 0x1801B8FE4 (--$Make@VTaskbarPeopleAppUpsell@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B9320 (--0MultiMonTaskbarMode@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B93EC (--0TaskbarGlommingLevel@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B94B8 (--0TaskbarLocation@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B959C (--0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Register(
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
  EnterCriticalSection(&stru_18038A280);
  v9 = &stru_18038A280;
  _InterlockedIncrement(&dword_18038A2A8);
  if ( byte_18038A2E0 && qword_18038A2D8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18038A2D8, &dwindex);
  if ( !byte_18038A27A && !(_BYTE)word_18038A278 )
  {
    if ( (LOBYTE(word_18038A278) = 1, !dword_18038A258)
      || (EventW = qword_18038A260) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_18038A260),
          (qword_18038A260 = EventW) == 0LL)
      || (dword_18038A2F0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_18038A2B0);
  v7 = &stru_18038A2B0;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_18038A268;
    if ( *(__int64 **)(qword_18038A268 + 8) != &qword_18038A268 )
      __fastfail(3u);
    *v5 = qword_18038A268;
    *(_QWORD *)(a2 + 16) = &qword_18038A268;
    *(_QWORD *)(v6 + 8) = v5;
    qword_18038A268 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18038A2A8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
