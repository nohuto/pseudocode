/*
 * XREFs of ??1CAssocArray@@AEAA@XZ @ 0x1804D0224
 * Callers:
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x1804D0C70 (-Release@CAssocArray@@UEAAKXZ.c)
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1804D11C8 (-_Reset@CAssocArray@@AEAAXXZ.c)
 */

void __fastcall CAssocArray::~CAssocArray(CAssocArray *this)
{
  *(_QWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
  *((_QWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
  *((_QWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
  CAssocArray::_Reset(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9);
}
