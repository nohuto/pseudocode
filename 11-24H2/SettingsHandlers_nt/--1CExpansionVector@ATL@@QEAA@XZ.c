/*
 * XREFs of ??1CExpansionVector@ATL@@QEAA@XZ @ 0x180062F94
 * Callers:
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x180062FD0 (--1CRegObject@ATL@@UEAA@XZ.c)
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x1800643E8 (-ClearReplacements@CExpansionVector@ATL@@QEAAJXZ.c)
 */

void __fastcall ATL::CExpansionVector::~CExpansionVector(ATL::CExpansionVector *this)
{
  ATL::CExpansionVector::ClearReplacements(this);
  ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::RemoveAll(this);
}
