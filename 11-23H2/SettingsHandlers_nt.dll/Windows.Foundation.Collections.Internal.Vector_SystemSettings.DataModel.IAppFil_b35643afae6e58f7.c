/*
 * XREFs of ?QueryInterface@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@567@@123@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::IAppFilterCallback *>>>(
           a1,
           a2,
           a3);
}
