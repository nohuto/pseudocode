/*
 * XREFs of ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802B2190
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180030B70 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x180030C14 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 */

char __fastcall MergeProgIdArrays(const struct CProgidArray *a1, struct CProgidArray *a2)
{
  char v2; // si
  unsigned __int64 i; // rbx

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)a1 + 1); ++i )
  {
    if ( !CProgidArray::Find(a2, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8 * i))
      && CProgidArray::FindOrAdd(a2, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8 * i)) )
    {
      v2 = 1;
    }
  }
  return v2;
}
