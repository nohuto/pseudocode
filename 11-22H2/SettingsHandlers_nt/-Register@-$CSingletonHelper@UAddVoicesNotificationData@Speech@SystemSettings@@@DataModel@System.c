/*
 * XREFs of ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C3968
 * Callers:
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800C303C (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0InstalledVoicesCollection@Speech@SystemSettings@@QEAA@XZ @ 0x1800C4288 (--0InstalledVoicesCollection@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800D425C (--0VoicePackageSetting@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Register(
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
  EnterCriticalSection(&stru_180386D10);
  v9 = &stru_180386D10;
  _InterlockedIncrement(&dword_180386D38);
  if ( byte_180386D70 && qword_180386D68 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180386D68, &dwindex);
  if ( !byte_180386D0A && !(_BYTE)word_180386D08 )
  {
    if ( (LOBYTE(word_180386D08) = 1, !dword_180386CE8)
      || (EventW = qword_180386CF0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180386CF0),
          (qword_180386CF0 = EventW) == 0LL)
      || (dword_180386D80 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Speech::g_AddVoicesSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_180386D40);
  v7 = &stru_180386D40;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180386CF8;
    if ( *(__int64 **)(qword_180386CF8 + 8) != &qword_180386CF8 )
      __fastfail(3u);
    *v5 = qword_180386CF8;
    *(_QWORD *)(a2 + 16) = &qword_180386CF8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180386CF8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180386D38);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Speech::g_AddVoicesSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
