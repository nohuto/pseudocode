/*
 * XREFs of ??1CEnumPropStg@@AEAA@XZ @ 0x180101A94
 * Callers:
 *     ?Release@CEnumPropStg@@UEAAKXZ @ 0x180101A50 (-Release@CEnumPropStg@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumPropStg::~CEnumPropStg(CEnumPropStg *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CEnumPropStg::`vftable';
  v1 = (void *)*((_QWORD *)this + 5);
  if ( v1 )
    LocalFree(v1);
}
