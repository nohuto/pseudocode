/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015268C
 * Callers:
 *     ??1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FC80 (--1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FDC0 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FF2C (--1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FFBC (--1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ @ 0x180140094 (--1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ @ 0x18014013C (--1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ @ 0x1801618D4 (--1TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ @ 0x1801619EC (--1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002784C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  _BYTE *v4; // r12
  char v5; // r13
  _QWORD *v6; // r14
  _QWORD *i; // rbx
  HANDLE EventW; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  void *v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // [rsp+90h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+98h] [rbp+20h] BYREF

  v4 = (_BYTE *)(a1 + 42);
  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), (LPDWORD)&v12);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v13 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
  v6 = (_QWORD *)(a1 + 24);
  for ( i = *(_QWORD **)(a1 + 24); i != v6; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v12, a2 + 3);
      v9 = (_QWORD *)*i;
      v10 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v10 != i )
        __fastfail(3u);
      *v10 = v9;
      v9[1] = v10;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v12);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v12 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 88) && (_QWORD *)*v6 == v6 && !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 160) >= 0 )
  {
    v5 = 1;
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
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    *v4 = 0;
    *(_DWORD *)(a1 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
    *(_BYTE *)(a1 + 144) = 0;
    v11 = *(void **)(a1 + 136);
    if ( v11 )
      SetEvent(v11);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
