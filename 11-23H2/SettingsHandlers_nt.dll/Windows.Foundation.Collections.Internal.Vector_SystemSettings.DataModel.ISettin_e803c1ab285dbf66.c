/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z
 *     ?_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z
 *     ?_RemoveAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?HandleNotification@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 *     ?HandleNotification@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z
 *     ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z
 *     ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z
 *     ?RemoveAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // r15
  __int8 v7; // r12
  int v8; // ebx
  unsigned int *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r9
  __m128i *v12; // rcx
  unsigned int v13; // r9d
  unsigned int v14; // edx
  __int64 v15; // r8
  RTL_SRWLOCK *v16; // rcx
  __m128i v18; // [rsp+30h] [rbp-30h]
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-18h]
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+A0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v23; // [rsp+B8h] [rbp+58h] BYREF

  v22 = 0;
  v19 = -2147483627;
  v20 = 0LL;
  v6 = 0LL;
  v7 = 0;
  XWinRT::SerializingLockPolicy::Write(&v23, (_DWORD *)(a1 + 120), &v22);
  v8 = v22;
  if ( v22 >= 0 )
  {
    v9 = (unsigned int *)(a1 + 88);
    if ( a3 )
    {
      a2 = *v9 - 1;
    }
    if ( a2 >= *v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v10 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v21,
              *(_DWORD *)(a1 + 168),
              (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v10);
      v8 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v22 = v8;
      if ( v8 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 104);
        v12 = (__m128i *)(v11 + 16LL * a2);
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
        {
          --*(_DWORD *)(a1 + 96);
        }
        v18 = *v12;
        if ( a2 < *v9 - 1
          && memmove_s_0(v12, 16LL * (*v9 - a2 - 1), (const void *const)(v11 + 16LL * (a2 + 1)), 16LL * (*v9 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v22 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          ++*(_DWORD *)(a1 + 136);
          --*v9;
          v13 = *(_DWORD *)(a1 + 92);
          v14 = v13 / 3;
          if ( *v9 < v13 / 3 )
          {
            v15 = 1LL;
            if ( v13 - 1 >= v13 - v14 )
            {
              v15 = v14;
            }
            v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
                   a1,
                   v13 - (unsigned int)v15,
                   v15,
                   v13 - (unsigned int)v15);
            v22 = v8;
          }
        }
        v6 = (volatile signed __int32 *)v18.m128i_i64[0];
        v7 = v18.m128i_i8[8];
      }
    }
  }
  if ( v23 )
  {
    v16 = v23 + 1;
    if ( LODWORD(v23->Ptr) == 1 )
    {
      LODWORD(v16->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v16);
    }
    v23 = 0LL;
  }
  if ( v7 )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v8 >= 0 )
  {
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           2,
           a2);
    v22 = v8;
  }
  if ( v20 )
  {
    *v20 = 0;
  }
  return (unsigned int)v8;
}
