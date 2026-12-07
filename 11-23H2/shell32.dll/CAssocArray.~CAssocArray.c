/*
 * XREFs of ??1CAssocArray@@AEAA@XZ
 * Callers:
 *     ?Release@CAssocArray@@UEAAKXZ
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAssocArray::~CAssocArray(CAssocArray *this)
{
  *(_QWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
  *((_QWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
  *((_QWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
  CAssocArray::_Reset(this);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
}
