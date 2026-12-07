/*
 * XREFs of ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

unsigned __int64 __fastcall std::vector<bond::StructDef>::_Reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx

  v3 = a1[1];
  result = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - v3) >> 5);
  if ( result < a2 )
  {
    v5 = 0x6DB6DB6DB6DB6DB7LL * ((v3 - *a1) >> 5);
    if ( 0x124924924924924LL - v5 < a2 )
    {
      std::_Xlength_error("vector<T> too long");
    }
    v6 = v5 + a2;
    v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 5);
    v8 = 0LL;
    if ( 0x124924924924924LL - (v7 >> 1) >= v7 )
    {
      v8 = v7 + (v7 >> 1);
    }
    if ( v8 >= v6 )
    {
      v6 = v8;
    }
    return (unsigned __int64)std::vector<bond::StructDef>::_Reallocate(a1, v6);
  }
  return result;
}
