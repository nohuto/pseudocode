/*
 * XREFs of ??1CExpansionVector@ATL@@QEAA@XZ
 * Callers:
 *     ??1CRegObject@ATL@@UEAA@XZ
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ
 *     ?RemoveAll@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CExpansionVector::~CExpansionVector(ATL::CExpansionVector *this)
{
  ATL::CExpansionVector::ClearReplacements(this);
  ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::RemoveAll((__int64)this);
}
