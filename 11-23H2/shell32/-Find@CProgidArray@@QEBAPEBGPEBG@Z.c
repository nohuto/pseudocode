/*
 * XREFs of ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x180047BD4
 * Callers:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180047B30 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802B1FF0 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x18053C364 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CProgidArray::Find(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx

  v2 = 0LL;
  v5 = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)this + 8 * v5), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 1) )
        return (const unsigned __int16 *)v2;
    }
    return *(const unsigned __int16 **)(*(_QWORD *)this + 8 * v5);
  }
  return (const unsigned __int16 *)v2;
}
