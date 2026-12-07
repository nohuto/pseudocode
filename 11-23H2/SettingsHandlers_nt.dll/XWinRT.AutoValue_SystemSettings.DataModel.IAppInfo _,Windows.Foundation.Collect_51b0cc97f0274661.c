/*
 * XREFs of ??$?0PEAUIAppInfo@DataModel@SystemSettings@@@?$AutoValue@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIAppInfo@DataModel@SystemSettings@@PEAJ@Z
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIAppInfo@DataModel@SystemSettings@@_N@Z
 *     ?SetAt@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIAppInfo@DataModel@SystemSettings@@@Z
 * Callees:
 *     ??$Construct@UIAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAU234@@Z
 */

_QWORD *__fastcall XWinRT::AutoValue<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>>::AutoValue<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>>(
        _QWORD *a1,
        __int64 *a2,
        int *a3)
{
  int v5; // eax

  v5 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IAppInfo>(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
  {
    *a1 = 0LL;
  }
  return a1;
}
