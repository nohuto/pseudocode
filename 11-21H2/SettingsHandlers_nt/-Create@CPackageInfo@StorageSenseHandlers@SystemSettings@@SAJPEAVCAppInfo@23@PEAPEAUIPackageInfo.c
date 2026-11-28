/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802037FC
 * Callers:
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18020DC9C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18020287C (--0-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAppInfo@Data.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  struct SystemSettings::DataModel::IPackageInfo *v4; // rbx
  struct SystemSettings::DataModel::IPackageInfo *v5; // rax
  struct SystemSettings::DataModel::IPackageInfo *v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  char v11; // r8
  __int64 v12; // rax
  struct SystemSettings::DataModel::IPackageInfo *v13; // rcx

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (struct SystemSettings::DataModel::IPackageInfo *)operator new(
                                                           0x28uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 1LL;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IPackageInfo>::`vftable'{for `SystemSettings::DataModel::IPackageInfo'};
    *((_QWORD *)v5 + 1) = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v6 = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `SystemSettings::DataModel::IPackageInfo'};
    *((_QWORD *)v6 + 1) = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_QWORD *)v6 + 4) = 0LL;
    v4 = v6;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = *((_QWORD *)v6 + 4);
    if ( v8 )
    {
      *((_QWORD *)v6 + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    *((_QWORD *)v6 + 4) = 0LL;
    v7 = 0;
    v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9
      && (v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>(
                  (__int64)v9,
                  v10,
                  v11)) != 0 )
    {
      *((_QWORD *)v6 + 4) = v12;
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)v4 + 4) + 104LL))(
             *((_QWORD **)v4 + 4),
             a1);
      if ( v7 >= 0 )
      {
        v13 = v4;
        v4 = 0LL;
        *a2 = v13;
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v7;
}
