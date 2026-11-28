/*
 * XREFs of ??1CEnumSetStg@@AEAA@XZ @ 0x1804B2B88
 * Callers:
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x1804B3D60 (-Release@CEnumSetStg@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumSetStg::~CEnumSetStg(CEnumSetStg *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CEnumSetStg::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    LocalFree(v1);
}
