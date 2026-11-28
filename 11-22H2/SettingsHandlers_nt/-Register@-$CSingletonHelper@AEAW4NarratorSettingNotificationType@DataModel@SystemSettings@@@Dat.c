/*
 * XREFs of ?Register@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18007C6BC
 * Callers:
 *     ??0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076684 (--0CNarratorBeforeSignInSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076734 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800768EC (--0CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076A98 (--0CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Register(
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
  EnterCriticalSection(&stru_1803854C0);
  v9 = &stru_1803854C0;
  _InterlockedIncrement(&dword_1803854E8);
  if ( byte_180385520 && qword_180385518 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180385518, &dwindex);
  if ( !byte_1803854BA && !(_BYTE)word_1803854B8 )
  {
    if ( (LOBYTE(word_1803854B8) = 1, !dword_180385498)
      || (EventW = qword_1803854A0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803854A0),
          (qword_1803854A0 = EventW) == 0LL)
      || (dword_180385530 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::DataModel::g_narratorLogicSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_1803854F0);
  v7 = &stru_1803854F0;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803854A8;
    if ( *(__int64 **)(qword_1803854A8 + 8) != &qword_1803854A8 )
      __fastfail(3u);
    *v5 = qword_1803854A8;
    *(_QWORD *)(a2 + 16) = &qword_1803854A8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803854A8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803854E8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::DataModel::g_narratorLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
