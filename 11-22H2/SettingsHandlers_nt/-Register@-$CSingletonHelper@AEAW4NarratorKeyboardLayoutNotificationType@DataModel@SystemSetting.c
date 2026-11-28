/*
 * XREFs of ?Register@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18007C504
 * Callers:
 *     ??0CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076834 (--0CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::Register(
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
  EnterCriticalSection(&stru_180385570);
  v9 = &stru_180385570;
  _InterlockedIncrement(&dword_180385598);
  if ( byte_1803855D0 && qword_1803855C8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803855C8, &dwindex);
  if ( !byte_18038556A && !(_BYTE)word_180385568 )
  {
    if ( (LOBYTE(word_180385568) = 1, !dword_180385548)
      || (EventW = qword_180385550) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180385550),
          (qword_180385550 = EventW) == 0LL)
      || (dword_1803855E0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &qword_180385540,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_1803855A0);
  v7 = &stru_1803855A0;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180385558;
    if ( *(__int64 **)(qword_180385558 + 8) != &qword_180385558 )
      __fastfail(3u);
    *v5 = qword_180385558;
    *(_QWORD *)(a2 + 16) = &qword_180385558;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180385558 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180385598);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&qword_180385540);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
