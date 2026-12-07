/*
 * XREFs of ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationPhoneActivate@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationSubsMFA@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CActivationTroubleshooter@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemActivationStatus@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CSModeSwitchButton@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CSModeSwitchHeader@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CSModeSwitchMessage@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CTokenError@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ?OnSingletonDeinit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAXXZ
 *     ?OnSingletonDeinit@CExtendedChangeNotificationSingleton@@MEAAXXZ
 *     ?OnSingletonDeinit@CHighContrastHelper@DataModel@SystemSettings@@MEAAXXZ
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  char v4; // r12
  _QWORD *v5; // r15
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  HANDLE EventW; // rbx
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
      v7 = (_QWORD *)*i;
      v8 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v8 != i )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v7[1] = v8;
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
    {
      SetEvent(v10);
    }
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
