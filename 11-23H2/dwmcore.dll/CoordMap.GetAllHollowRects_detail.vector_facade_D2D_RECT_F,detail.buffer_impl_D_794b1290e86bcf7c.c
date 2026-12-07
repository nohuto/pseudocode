/*
 * XREFs of ??$GetAllHollowRects@V?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@QEBAXPEAV?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 * Callees:
 *     ?clear@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUD2D_RECT_F@@_K0@Z
 */

_OWORD *__fastcall CoordMap::GetAllHollowRects<detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,1,1,detail::liberal_expansion_policy>>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int128 *v4; // rdi
  __int128 *v5; // rbx
  detail::liberal_expansion_policy *v6; // rcx
  _OWORD *result; // rax
  __int128 v8; // xmm0

  detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,1,1,detail::liberal_expansion_policy>>::clear(
    a2,
    (__int64)a2,
    a3,
    (__int64)a2);
  v4 = *(__int128 **)(a1 + 376);
  v5 = *(__int128 **)(a1 + 368);
  result = (_OWORD *)detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::reserve_region(
                       v6,
                       (__int64)(*((_QWORD *)v6 + 1) - *(_QWORD *)v6) >> 4,
                       v4 - v5);
  while ( v5 != v4 )
  {
    v8 = *v5++;
    *result++ = v8;
  }
  return result;
}
