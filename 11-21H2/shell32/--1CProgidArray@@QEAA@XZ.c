/*
 * XREFs of ??1CProgidArray@@QEAA@XZ @ 0x18026C2E8
 * Callers:
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$0 @ 0x180150C58 (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$0.c)
 *     _CProgidArray::EnumerateCapableUrlHandlers_::_1_::dtor$0 @ 0x180150CB2 (_CProgidArray--EnumerateCapableUrlHandlers_--_1_--dtor$0.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3 @ 0x180150F00 (_ConsolidateNewMenuExtensions_--_1_--dtor$3.c)
 *     _CAssocProgidElement::MapUrlToUserDefault_::_1_::dtor$1 @ 0x18026E9A6 (_CAssocProgidElement--MapUrlToUserDefault_--_1_--dtor$1.c)
 *     _CAssocExtensionElement::_InitSource_::_1_::dtor$1 @ 0x180270E87 (_CAssocExtensionElement--_InitSource_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$0 @ 0x18027198B (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$0.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$2 @ 0x1802719A3 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$2.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$12 @ 0x1802E7784 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$12.c)
 *     _CApplicationAssociationRegistration::UpdateProtocolCapabilityCache_::_1_::dtor$0 @ 0x1802FA17C (_CApplicationAssociationRegistration--UpdateProtocolCapabilityCache_--_1_--dtor$0.c)
 *     _CProgidArray::EnumerateCapableFileHandlers_::_1_::dtor$2 @ 0x1804BC282 (_CProgidArray--EnumerateCapableFileHandlers_--_1_--dtor$2.c)
 *     _CBrowserRegistryCache::EnsureCache_::_1_::dtor$1 @ 0x1804CE54A (_CBrowserRegistryCache--EnsureCache_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgidArray::~CProgidArray(CProgidArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)this);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this);
}
