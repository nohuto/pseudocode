/*
 * XREFs of ??1CItemKeyArray@@AEAA@XZ
 * Callers:
 *     ?Release@CItemKeyArray@@UEAAKXZ
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 */

void __fastcall CItemKeyArray::~CItemKeyArray(CItemKeyArray *this)
{
  *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
  *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
}
