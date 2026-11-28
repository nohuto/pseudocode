/*
 * XREFs of ?_Free@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@I@Z @ 0x1801E7F14
 * Callers:
 *     ?Clear@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E5A80 (-Clear@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$De.c)
 *     ?_EraseAll@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E7EDC (-_EraseAll@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     free_0 @ 0x18009ACD1 (free_0.c)
 *     ??$Destroy@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E48C0 (--$Destroy@UIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLif.c)
 */

void __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::_Free(
        __int64 *Block,
        unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi

  if ( Block )
  {
    if ( a2 )
    {
      v3 = Block;
      v4 = a2;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation>(v3++);
        --v4;
      }
      while ( v4 );
    }
    free_0(Block);
  }
}
