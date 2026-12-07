/*
 * XREFs of ??$?0PEAUIPackageInfo@DataModel@SystemSettings@@@?$AutoValue@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIPackageInfo@DataModel@SystemSettings@@PEAJ@Z
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIPackageInfo@DataModel@SystemSettings@@_N@Z
 *     ?SetAt@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIPackageInfo@DataModel@SystemSettings@@@Z
 * Callees:
 *     ??$Construct@UIPackageInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAU234@@Z
 */

_QWORD *__fastcall XWinRT::AutoValue<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>>::AutoValue<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>>(
        _QWORD *a1,
        __int64 *a2,
        int *a3)
{
  int v5; // eax

  v5 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IPackageInfo>(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
  {
    *a1 = 0LL;
  }
  return a1;
}
