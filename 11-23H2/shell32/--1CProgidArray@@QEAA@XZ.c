/*
 * XREFs of ??1CProgidArray@@QEAA@XZ @ 0x1802AF154
 * Callers:
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$0 @ 0x180187D6A (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$0.c)
 *     _CProgidArray::EnumerateCapableUrlHandlers_::_1_::dtor$0 @ 0x180187D8E (_CProgidArray--EnumerateCapableUrlHandlers_--_1_--dtor$0.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D858C (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3 @ 0x1801D8D00 (_ConsolidateNewMenuExtensions_--_1_--dtor$3.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802B1D90 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     _CAssocProgidElement::MapUrlToUserDefault_::_1_::dtor$1 @ 0x1802B1FDB (_CAssocProgidElement--MapUrlToUserDefault_--_1_--dtor$1.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1802B41D0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$0 @ 0x1802B4BE1 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$0.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$2 @ 0x1802B4BF9 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$2.c)
 *     _CApplicationAssociationRegistration::UpdateProtocolCapabilityCache_::_1_::dtor$0 @ 0x18034D6BC (_CApplicationAssociationRegistration--UpdateProtocolCapabilityCache_--_1_--dtor$0.c)
 *     _CProgidArray::EnumerateCapableFileHandlers_::_1_::dtor$2 @ 0x18053C2C2 (_CProgidArray--EnumerateCapableFileHandlers_--_1_--dtor$2.c)
 *     _CBrowserRegistryCache::EnsureCache_::_1_::dtor$1 @ 0x18055402A (_CBrowserRegistryCache--EnsureCache_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004797C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800479C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgidArray::~CProgidArray(CProgidArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(this);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this);
}
