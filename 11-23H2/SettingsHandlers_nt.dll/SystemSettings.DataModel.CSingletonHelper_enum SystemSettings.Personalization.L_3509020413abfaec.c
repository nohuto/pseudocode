/*
 * XREFs of ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CLockScreenBackgroundPicker@DataModel@SystemSettings@@QEAA@XZ
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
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
  EnterCriticalSection(&stru_180387FD0);
  v9 = &stru_180387FD0;
  _InterlockedIncrement(&dword_180387FF8);
  if ( byte_180388030 && qword_180388028 )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180388028, &dwindex);
  }
  if ( !byte_180387FCA && !(_BYTE)word_180387FC8 )
  {
    if ( (LOBYTE(word_180387FC8) = 1, !dword_180387FA8)
      || (EventW = qword_180387FB0) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180387FB0),
          (qword_180387FB0 = EventW) == 0LL)
      || (dword_180388040 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::Personalization::g_LockScreenSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_180388000);
  v7 = &stru_180388000;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180387FB8;
    if ( *(__int64 **)(qword_180387FB8 + 8) != &qword_180387FB8 )
    {
      __fastfail(3u);
    }
    *v5 = qword_180387FB8;
    *(_QWORD *)(a2 + 16) = &qword_180387FB8;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180387FB8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180387FF8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&SystemSettings::Personalization::g_LockScreenSingleton);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
