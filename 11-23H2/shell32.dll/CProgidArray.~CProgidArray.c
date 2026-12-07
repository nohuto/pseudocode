/*
 * XREFs of ??1CProgidArray@@QEAA@XZ
 * Callers:
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ
 *     ?ConsolidateNewMenuExtensions@@YAJXZ
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z
 *     _CApplicationAssociationRegistration::UpdateProtocolCapabilityCache_::_1_::dtor$0
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$0
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$2
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$0
 *     _CAssocProgidElement::MapUrlToUserDefault_::_1_::dtor$1
 *     _CBrowserRegistryCache::EnsureCache_::_1_::dtor$1
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3
 *     _CProgidArray::EnumerateCapableFileHandlers_::_1_::dtor$2
 *     _CProgidArray::EnumerateCapableUrlHandlers_::_1_::dtor$0
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgidArray::~CProgidArray(CProgidArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(this);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this);
}
