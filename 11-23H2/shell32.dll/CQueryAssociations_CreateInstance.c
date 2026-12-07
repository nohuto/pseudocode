/*
 * XREFs of CQueryAssociations_CreateInstance
 * Callers:
 *     AssocCreateForFile
 * Callees:
 *     ??0CAssocArray@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CAssocArray@@UEAAKXZ
 */

__int64 __fastcall CQueryAssociations_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  CAssocArray *v4; // rax
  CAssocArray *v5; // rax
  CAssocArray *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v4 = (CAssocArray *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CAssocArray::CAssocArray(v4), (v6 = v5) != 0LL) )
  {
    v7 = QISearch(v5, &`CAssocArray::QueryInterface'::`2'::qit, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, a3);
    CAssocArray::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
