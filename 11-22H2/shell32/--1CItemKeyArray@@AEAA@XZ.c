/*
 * XREFs of ??1CItemKeyArray@@AEAA@XZ @ 0x1803500A0
 * Callers:
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x180350C90 (-Release@CItemKeyArray@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemKeyArray::~CItemKeyArray(CItemKeyArray *this)
{
  *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
  *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
  CDSA_Base<int>::Destroy((struct _DSA **)this + 3);
}
