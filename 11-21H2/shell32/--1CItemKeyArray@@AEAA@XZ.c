/*
 * XREFs of ??1CItemKeyArray@@AEAA@XZ @ 0x1802FC440
 * Callers:
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x1802FD030 (-Release@CItemKeyArray@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemKeyArray::~CItemKeyArray(CItemKeyArray *this)
{
  *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
  *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 3);
}
