/*
 * XREFs of ?_Reallocate@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAUCRect@Geometry@@PEAU12@V?$allocator@UCRect@Geometry@@@std@@U12@@std@@YAPEAUCRect@Geometry@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UCRect@Geometry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

__int64 __fastcall std::vector<Geometry::CRect>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  _OWORD *v5; // rax
  __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v5 = operator new(16 * a2), v4 = v5, (v8 = (__int64)v5) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    result = (__int64)std::_Uninit_move<Geometry::CRect *,Geometry::CRect *,std::allocator<Geometry::CRect>,Geometry::CRect>(
                        (_OWORD *)*a1,
                        (_OWORD *)a1[1],
                        v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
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
