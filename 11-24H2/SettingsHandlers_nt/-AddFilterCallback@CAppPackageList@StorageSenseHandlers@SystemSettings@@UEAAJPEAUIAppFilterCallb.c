/*
 * XREFs of ?AddFilterCallback@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppFilterCallback@DataModel@3@@Z @ 0x180285B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateExternalObjectVector@UIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@1234@@Z @ 0x180284FCC (--$CreateExternalObjectVector@UIAppFilterCallback@DataModel@SystemSettings@@V-$Vector@PEAUIAppFi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::AddFilterCallback(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppFilterCallback *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  unsigned int v5; // r8d
  __int64 result; // rax

  v2 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
    return (*(__int64 (__fastcall **)(__int64, struct SystemSettings::DataModel::IAppFilterCallback *))(*(_QWORD *)*v2 + 104LL))(
             *v2,
             a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  result = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<SystemSettings::DataModel::IAppFilterCallback,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>>(
             v4,
             v2,
             v5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, struct SystemSettings::DataModel::IAppFilterCallback *))(*(_QWORD *)*v2 + 104LL))(
             *v2,
             a2);
  return result;
}
