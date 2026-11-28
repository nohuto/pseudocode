/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D67E8
 * Callers:
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D0F04 (--$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchConnectApp@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D1280 (--$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D16F8 (--$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801D17F8 (--$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VW.c)
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D1EEC (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0RelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D1FBC (--0RelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D2048 (--0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0InstallConnectFOD@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D21B0 (--0InstallConnectFOD@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D2284 (--0LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D2310 (--0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801D23E8 (--0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180028A38 (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
        _RTL_CRITICAL_SECTION *a1,
        __int64 a2)
{
  char *v3; // rdi
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbx
  HANDLE EventW; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  DWORD dwindex; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+70h] [rbp+18h] BYREF

  v10 = a1;
  v3 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 48));
  v12 = v5;
  _InterlockedIncrement((volatile signed __int32 *)v3 + 22);
  if ( v3[144] && *((_QWORD *)v3 + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)v3 + 17, &dwindex);
  if ( !v3[42] && !v3[40] )
  {
    if ( (v3[40] = 1, !*((_DWORD *)v3 + 2))
      || (EventW = (HANDLE)*((_QWORD *)v3 + 2)) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)v3 + 2),
          (*((_QWORD *)v3 + 2) = EventW) == 0LL)
      || (*((_DWORD *)v3 + 40) = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             v3,
             4u,
             0LL)) )
    {
      v4 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
  v10 = (_RTL_CRITICAL_SECTION *)(v3 + 96);
  v7 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v7 == v7 )
  {
    v8 = v3 + 24;
    v9 = *((_QWORD *)v3 + 3);
    if ( *(char **)(v9 + 8) != v3 + 24 )
      __fastfail(3u);
    *v7 = v9;
    *(_QWORD *)(a2 + 16) = v8;
    *(_QWORD *)(v9 + 8) = v7;
    *v8 = v7;
  }
  _InterlockedDecrement((volatile signed __int32 *)v3 + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)v3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
