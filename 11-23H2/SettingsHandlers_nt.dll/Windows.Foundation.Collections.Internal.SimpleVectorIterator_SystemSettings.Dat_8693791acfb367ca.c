/*
 * XREFs of ??_G?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,XWinRT::IntVersionTag,0>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,XWinRT::IntVersionTag,0>::~SimpleVectorIterator<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,XWinRT::IntVersionTag,0>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
