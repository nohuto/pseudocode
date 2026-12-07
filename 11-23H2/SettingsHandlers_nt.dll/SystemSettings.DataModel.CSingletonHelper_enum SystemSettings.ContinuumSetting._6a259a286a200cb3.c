/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchConnectApp@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0InstallConnectFOD@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0RelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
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
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)v3 + 17, &dwindex);
  }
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
    {
      __fastfail(3u);
    }
    *v7 = v9;
    *(_QWORD *)(a2 + 16) = v8;
    *(_QWORD *)(v9 + 8) = v7;
    *v8 = v7;
  }
  _InterlockedDecrement((volatile signed __int32 *)v3 + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v4 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
