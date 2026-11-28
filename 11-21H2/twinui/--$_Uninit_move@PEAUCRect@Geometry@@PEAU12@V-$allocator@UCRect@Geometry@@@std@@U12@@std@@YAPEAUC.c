/*
 * XREFs of ??$_Uninit_move@PEAUCRect@Geometry@@PEAU12@V?$allocator@UCRect@Geometry@@@std@@U12@@std@@YAPEAUCRect@Geometry@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UCRect@Geometry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18018A4B8
 * Callers:
 *     ?_Reallocate@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x18018F6D4 (-_Reallocate@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<Geometry::CRect *,Geometry::CRect *,std::allocator<Geometry::CRect>,Geometry::CRect>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}
