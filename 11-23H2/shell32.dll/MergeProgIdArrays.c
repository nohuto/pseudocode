/*
 * XREFs of ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 * Callees:
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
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
