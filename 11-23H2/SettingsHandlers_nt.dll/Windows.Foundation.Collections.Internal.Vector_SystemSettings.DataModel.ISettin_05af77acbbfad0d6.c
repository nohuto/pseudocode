/*
 * XREFs of ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callers:
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ
 *     ?Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?_EraseAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@PEAI@Z
 *     ?_Free@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@I@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(
        _DWORD *a1)
{
  bool v2; // r12
  _DWORD *v3; // rbx
  volatile signed __int32 **v4; // r14
  unsigned int v5; // r15d
  int v6; // edi
  __int64 v7; // rax
  int v8; // ebx
  RTL_SRWLOCK *v9; // rcx
  int v11; // [rsp+20h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-18h]
  _BYTE v14[16]; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+48h] BYREF
  volatile signed __int32 **v17; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v18; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  v12 = -2147483627;
  v3 = 0LL;
  v13 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v5 = 0;
  v16 = 0;
  XWinRT::SerializingLockPolicy::Write(&v18, a1 + 30, &v15);
  v6 = v15;
  if ( v15 >= 0 )
  {
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>((__int64)v14, a1[42], a1 + 43);
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v12, v7);
    v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v12);
    v15 = v6;
    if ( v6 >= 0 )
    {
      v8 = a1[22];
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::_EraseAll(
        (__int64)a1,
        &v17,
        &v16);
      v2 = v8 != 0;
      v4 = v17;
      v5 = v16;
    }
    v3 = v13;
  }
  if ( v18 )
  {
    v9 = v18 + 1;
    if ( LODWORD(v18->Ptr) == 1 )
    {
      LODWORD(v9->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v9);
    }
    v18 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::_Free(
    v4,
    v5);
  if ( v6 >= 0 && v2 )
  {
    v11 = 0;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v12,
           (__int64)(a1 + 36),
           (unsigned __int64)(a1 + 4) & -(__int64)(a1 != 0LL),
           0,
           v11);
    v15 = v6;
  }
  if ( v3 )
  {
    *v3 = 0;
  }
  return (unsigned int)v6;
}
