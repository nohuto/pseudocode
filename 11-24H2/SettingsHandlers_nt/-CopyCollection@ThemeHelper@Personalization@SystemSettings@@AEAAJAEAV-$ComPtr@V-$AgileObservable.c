/*
 * XREFs of ?CopyCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAPEAUIInspectable@@@Z @ 0x180153AF0
 * Callers:
 *     ?GetCollectionProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9E50 (-GetCollectionProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetCollectionProperty@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9EA0 (-GetCollectionProperty@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJPEAPEAUIInspect.c)
 *     ?GetCollectionProperty@ThemeAction_NoCap@Personalization@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9EF0 (-GetCollectionProperty@ThemeAction_NoCap@Personalization@SystemSettings@@EEAAJPEAPEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180029020 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x1800578C8 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005B1CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800653A8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18007011C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$I_ea_18007011C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix@@@details@wil@@QEAA_NXZ @ 0x180159208 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyColl_ea_180159208.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::CopyCollection(
        __int64 a1,
        volatile signed __int64 **a2,
        _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  RTL_SRWLOCK *v16[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v18; // [rsp+58h] [rbp+20h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix>::GetImpl'::`2'::impl) )
  {
    if ( *a2 )
      goto LABEL_33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
    *a2 = 0LL;
    v13 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v13;
    v14 = 0LL;
    if ( v13 )
    {
      v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v13);
      v18 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v18);
    if ( v14 )
    {
      *a2 = (volatile signed __int64 *)v14;
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
    }
    if ( v8 >= 0 )
    {
LABEL_33:
      if ( !*(_BYTE *)(a1 + 835) )
        *(_BYTE *)(a1 + 835) = 1;
      v8 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
             (__int64)*a2,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a3);
      if ( v8 >= 0 )
        return 0LL;
      v15 = 464LL;
    }
    else
    {
      v15 = 456LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v16, (RTL_SRWLOCK *)(a1 + 280));
  if ( !*a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
    *a2 = 0LL;
    v6 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v6;
    v7 = 0LL;
    if ( v6 )
    {
      v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v6);
      v18 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v18);
    if ( v7 )
    {
      *a2 = (volatile signed __int64 *)v7;
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
    }
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 442LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v9);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v16);
      return (unsigned int)v8;
    }
  }
  if ( !*(_BYTE *)(a1 + 835) )
    *(_BYTE *)(a1 + 835) = 1;
  v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
          (__int64)*a2,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  v8 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 450LL;
    goto LABEL_14;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v16);
  return 0LL;
}
