/*
 * XREFs of ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAUtagRECT@@PEAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

__int64 __fastcall std::vector<tagRECT>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  __int64 result; // rax
  __int64 v6; // rsi

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2)) == 0LL )
    {
      std::_Xbad_alloc();
    }
  }
  result = (__int64)std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(
                      (_OWORD *)*a1,
                      (_OWORD *)a1[1],
                      v4);
  v6 = a1[1] - *a1;
  if ( *a1 )
  {
    result = operator delete(*a1);
  }
  a1[2] = (__int64)&v4[a2];
  a1[1] = (__int64)v4 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = (__int64)v4;
  return result;
}
