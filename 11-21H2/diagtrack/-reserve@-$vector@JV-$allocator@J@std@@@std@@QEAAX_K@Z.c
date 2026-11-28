/*
 * XREFs of ?reserve@?$vector@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x180242398
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B4C30 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Reallocate_exactly@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K@Z @ 0x18024213C (-_Reallocate_exactly@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<long>::reserve(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = (__int64)(a1[2] - *a1) >> 2;
  if ( a2 > result )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    return std::vector<long>::_Reallocate_exactly((__int64)a1, a2);
  }
  return result;
}
