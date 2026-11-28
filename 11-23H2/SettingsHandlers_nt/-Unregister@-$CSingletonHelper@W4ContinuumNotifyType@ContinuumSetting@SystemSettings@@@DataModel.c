/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D778C
 * Callers:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D25C4 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2660 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D26E0 (--1DiscoverabilitySubHeader@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2760 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2848 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D28EC (--1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D296C (--1LaunchSoundOutputSettings@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D29EC (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2A88 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2B08 (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2B88 (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002784C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char *v3; // rdi
  _BYTE *v4; // r12
  char v5; // r13
  _QWORD *v6; // r15
  _QWORD *i; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  HANDLE EventW; // rbx
  void *v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // [rsp+80h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+88h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+90h] [rbp+18h] BYREF
  void *v15; // [rsp+98h] [rbp+20h]

  v13 = a2;
  v12 = a1;
  v3 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v15 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v4 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 42;
  if ( !*((_BYTE *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 42)
    && *((_QWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 2) )
  {
    CoWaitForMultipleHandles(
      8u,
      0xFFFFFFFF,
      1u,
      (LPHANDLE)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 2,
      (LPDWORD)&v12);
  }
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 96));
  v14 = (_RTL_CRITICAL_SECTION *)(v3 + 96);
  v6 = v3 + 24;
  for ( i = (_QWORD *)*((_QWORD *)v3 + 3); i != v6; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v12, a2 + 3);
      v8 = (_QWORD *)*i;
      v9 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v9 != i )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v12);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 48));
  v12 = (_RTL_CRITICAL_SECTION *)(v3 + 48);
  if ( !*((_DWORD *)v3 + 22) && (_QWORD *)*v6 == v6 && !v3[144] && *((int *)v3 + 40) >= 0 )
  {
    v5 = 1;
    v3[144] = 1;
    EventW = (HANDLE)*((_QWORD *)v3 + 17);
    if ( EventW
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)v3 + 17),
          (*((_QWORD *)v3 + 17) = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
    *v4 = 0;
    *((_DWORD *)v3 + 40) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)v3 + 19);
    v3[144] = 0;
    v11 = (void *)*((_QWORD *)v3 + 17);
    if ( v11 )
      SetEvent(v11);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
}
