/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z
 * Callers:
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z
 * Callees:
 *     ??$Make@VCPackageInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPackageInfo@StorageSenseHandlers@SystemSettings@@@12@XZ
 *     ??0?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  SystemSettings::StorageSenseHandlers::CPackageInfo *v4; // rbx
  int inserted; // edi
  __int64 *v6; // r15
  void *v7; // rax
  __int64 v8; // rsi
  struct SystemSettings::DataModel::IPackageInfo *v9; // rcx
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  void *v12; // [rsp+60h] [rbp+18h] BYREF
  SystemSettings::StorageSenseHandlers::CPackageInfo *v13; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CPackageInfo,>(&v13);
  v4 = v13;
  if ( v13 )
  {
    v6 = (__int64 *)((char *)v13 + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13 + 4);
    *v6 = 0LL;
    inserted = 0;
    v11 = 0LL;
    v7 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v7;
    v8 = 0LL;
    if ( v7 )
    {
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>((__int64)v7);
      v11 = v8;
      v12 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v12);
    if ( v8 )
    {
      v11 = 0LL;
      *v6 = v8;
    }
    else
    {
      inserted = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( inserted >= 0 )
    {
      inserted = SystemSettings::StorageSenseHandlers::CPackageInfo::InsertApp(v4, a1);
      if ( inserted >= 0 )
      {
        v9 = v4;
        v4 = 0LL;
        *a2 = v9;
      }
    }
  }
  else
  {
    inserted = -2147024882;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)inserted;
}
