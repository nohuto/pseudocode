/*
 * XREFs of ??1CProgidArray@@QEAA@XZ @ 0x1802AF2F4
 * Callers:
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$0 @ 0x1801876DB (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$0.c)
 *     _CProgidArray::EnumerateCapableUrlHandlers_::_1_::dtor$0 @ 0x1801876FF (_CProgidArray--EnumerateCapableUrlHandlers_--_1_--dtor$0.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D811C (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3 @ 0x1801D8890 (_ConsolidateNewMenuExtensions_--_1_--dtor$3.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802B1F30 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     _CAssocProgidElement::MapUrlToUserDefault_::_1_::dtor$1 @ 0x1802B217B (_CAssocProgidElement--MapUrlToUserDefault_--_1_--dtor$1.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1802B4370 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$0 @ 0x1802B4D81 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$0.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$2 @ 0x1802B4D99 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$2.c)
 *     _CApplicationAssociationRegistration::UpdateProtocolCapabilityCache_::_1_::dtor$0 @ 0x18034DEAC (_CApplicationAssociationRegistration--UpdateProtocolCapabilityCache_--_1_--dtor$0.c)
 *     _CProgidArray::EnumerateCapableFileHandlers_::_1_::dtor$2 @ 0x18053C962 (_CProgidArray--EnumerateCapableFileHandlers_--_1_--dtor$2.c)
 *     _CBrowserRegistryCache::EnsureCache_::_1_::dtor$1 @ 0x18055490A (_CBrowserRegistryCache--EnsureCache_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800309BC (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180030A08 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgidArray::~CProgidArray(CProgidArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(this);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this);
}
