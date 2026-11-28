/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F1D14
 * Callers:
 *     ??1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF7C4 (--1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF84C (--1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF8D4 (--1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF95C (--1CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002784C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180068348 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  char v4; // r12
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  HANDLE EventW; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  void *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+68h] [rbp+20h] BYREF

  SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(a1);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v12 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  v5 = (_QWORD *)(a1 + 24);
  for ( i = *(_QWORD **)(a1 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v11, a2 + 3);
      v8 = (_QWORD *)*i;
      v9 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v9 != i )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v11);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v11 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 144) = 1;
    EventW = *(HANDLE *)(a1 + 136);
    if ( EventW
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136)),
          (*(_QWORD *)(a1 + 136) = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    *(_BYTE *)(a1 + 42) = 0;
    *(_DWORD *)(a1 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
    *(_BYTE *)(a1 + 144) = 0;
    v10 = *(void **)(a1 + 136);
    if ( v10 )
      SetEvent(v10);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
