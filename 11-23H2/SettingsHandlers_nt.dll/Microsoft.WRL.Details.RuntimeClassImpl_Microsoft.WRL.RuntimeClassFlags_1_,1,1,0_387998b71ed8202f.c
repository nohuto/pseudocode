/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIPackageInfo@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::IAppFilterCallback *>>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::IPackageInfo *>>::Release(a1 - 8);
}
