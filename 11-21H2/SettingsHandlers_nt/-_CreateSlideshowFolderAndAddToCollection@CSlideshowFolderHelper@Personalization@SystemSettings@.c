/*
 * XREFs of ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z @ 0x18014889C
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801471F8 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCSlideshowFolder@Personalization@SystemSettings@@AEAPEAUINDEX_PIDL_PAIR@23@AEAPEAVISlideshowSingleton@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@12@AEAPEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@AEAPEAVISlideshowSingleton@56@@Z @ 0x18014614C (--$Make@VCSlideshowFolder@Personalization@SystemSettings@@AEAPEAUINDEX_PIDL_PAIR@23@AEAPEAVISlid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_CreateSlideshowFolderAndAddToCollection(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPITEMIDLIST *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST *v11; // [rsp+58h] [rbp+10h] BYREF
  void *v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolder,SystemSettings::Personalization::INDEX_PIDL_PAIR * &,SystemSettings::Personalization::ISlideshowSingleton * &>(
    &v10,
    (void **)&v11,
    &v12);
  v5 = v10;
  if ( v10 )
  {
    v13 = 0LL;
    v6 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v10->Ptr)(
           v10,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v13);
    if ( v6 >= 0 )
    {
      v7 = (__int64)v5;
      v5 = 0LL;
      v10 = 0LL;
      v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 66),
             0,
             v7,
             1);
    }
    v8 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v6 = -2147024882;
    if ( a2 )
    {
      ILFree(a2[1]);
      operator delete(a2);
    }
  }
  if ( v5 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  return (unsigned int)v6;
}
