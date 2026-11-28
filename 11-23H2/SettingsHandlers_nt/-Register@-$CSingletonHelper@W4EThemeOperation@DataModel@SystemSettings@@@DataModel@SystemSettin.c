/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800696B0
 * Callers:
 *     ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x180066614 (--$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ @ 0x180066C28 (--0CHighContrast@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Register(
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
  EnterCriticalSection(&stru_180383F60);
  v9 = &stru_180383F60;
  _InterlockedIncrement(&dword_180383F88);
  if ( byte_180383FC0 && qword_180383FB8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180383FB8, &dwindex);
  if ( !byte_180383F5A && !(_BYTE)word_180383F58 )
  {
    if ( (LOBYTE(word_180383F58) = 1, !dword_180383F38)
      || (EventW = qword_180383F40) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180383F40),
          (qword_180383F40 = EventW) == 0LL)
      || (dword_180383FD0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &qword_180383F30,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  EnterCriticalSection(&stru_180383F90);
  v7 = &stru_180383F90;
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180383F48;
    if ( *(__int64 **)(qword_180383F48 + 8) != &qword_180383F48 )
      __fastfail(3u);
    *v5 = qword_180383F48;
    *(_QWORD *)(a2 + 16) = &qword_180383F48;
    *(_QWORD *)(v6 + 8) = v5;
    qword_180383F48 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180383F88);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)&qword_180383F30);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
