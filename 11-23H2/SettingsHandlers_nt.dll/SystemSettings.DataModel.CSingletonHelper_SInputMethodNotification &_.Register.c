/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CLangugeInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Register(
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
  EnterCriticalSection(&stru_180387170);
  v9 = &stru_180387170;
  _InterlockedIncrement(&dword_180387198);
  if ( byte_1803871D0 && qword_1803871C8 )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803871C8, &dwindex);
  }
  if ( !byte_18038716A && !(_BYTE)word_180387168 )
  {
    if ( (LOBYTE(word_180387168) = 1, !dword_180387148)
      || (EventW = qword_180387150) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180387150),
          (qword_180387150 = EventW) == 0LL)
      || (dword_1803871E0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &g_InputMethodsData,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_1803871A0);
  v7 = &stru_1803871A0;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180387158;
    if ( *(__int64 **)(qword_180387158 + 8) != &qword_180387158 )
    {
      __fastfail(3u);
    }
    *v5 = qword_180387158;
    *(_QWORD *)(a2 + 16) = &qword_180387158;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180387158 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180387198);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&g_InputMethodsData);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
