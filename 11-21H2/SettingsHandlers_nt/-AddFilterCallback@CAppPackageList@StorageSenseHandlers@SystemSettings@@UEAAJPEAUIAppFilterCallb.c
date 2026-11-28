/*
 * XREFs of ?AddFilterCallback@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppFilterCallback@DataModel@3@@Z @ 0x1802031D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180202780 (--0-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAp.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::AddFilterCallback(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppFilterCallback *a2)
{
  int v4; // ebx
  void *v5; // rax
  __int64 v6; // rdx
  char v7; // r8
  __int64 v8; // rax

  if ( *((_QWORD *)this + 8) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IAppFilterCallback *))(**((_QWORD **)this + 8) + 104LL))(
                           *((_QWORD *)this + 8),
                           a2);
  *((_QWORD *)this + 8) = 0LL;
  v4 = 0;
  if ( (v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow)) != 0LL
    && (v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>(
               (__int64)v5,
               v6,
               v7)) != 0 )
  {
    *((_QWORD *)this + 8) = v8;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IAppFilterCallback *))(**((_QWORD **)this + 8) + 104LL))(
                           *((_QWORD *)this + 8),
                           a2);
  return (unsigned int)v4;
}
