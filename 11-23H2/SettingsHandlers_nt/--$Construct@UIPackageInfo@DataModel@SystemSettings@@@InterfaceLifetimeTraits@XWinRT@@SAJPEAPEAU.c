/*
 * XREFs of ??$Construct@UIPackageInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAU234@@Z @ 0x180230C68
 * Callers:
 *     ??$?0PEAUIPackageInfo@DataModel@SystemSettings@@@?$AutoValue@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIPackageInfo@DataModel@SystemSettings@@PEAJ@Z @ 0x18023006C (--$-0PEAUIPackageInfo@DataModel@SystemSettings@@@-$AutoValue@PEAUIPackageInfo@DataModel@SystemSe.c)
 *     ?GetAt@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x180236360 (-GetAt@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPack.c)
 *     ?GetMany@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180237F40 (-GetMany@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPa.c)
 *     ?IndexOf@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIPackageInfo@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x180239370 (-IndexOf@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPa.c)
 *     ?ReplaceAll@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x18023B010 (-ReplaceAll@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAU.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IPackageInfo>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
