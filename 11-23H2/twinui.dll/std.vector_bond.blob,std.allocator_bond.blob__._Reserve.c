/*
 * XREFs of ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z
 * Callees:
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

__int64 __fastcall std::vector<bond::blob>::_Reserve(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = (a1[2] - v2) >> 5;
  if ( !result )
  {
    v4 = (v2 - *a1) >> 5;
    if ( v4 == 0x7FFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error("vector<T> too long");
    }
    v5 = v4 + 1;
    v6 = (a1[2] - *a1) >> 5;
    v7 = 0LL;
    if ( 0x7FFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
    {
      v7 = v6 + (v6 >> 1);
    }
    if ( v7 >= v5 )
    {
      v5 = v7;
    }
    return std::vector<bond::blob>::_Reallocate(a1, v5);
  }
  return result;
}
