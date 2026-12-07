/*
 * XREFs of ??1CEnumSetStg@@AEAA@XZ
 * Callers:
 *     ?Release@CEnumSetStg@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CEnumSetStg::~CEnumSetStg(CEnumSetStg *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CEnumSetStg::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    LocalFree(v1);
  }
}
