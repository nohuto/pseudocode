/*
 * XREFs of ?_Reallocate@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x18018F6D4
 * Callers:
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z @ 0x18018F8B8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUCRect@Geometry@@PEAU12@V?$allocator@UCRect@Geometry@@@std@@U12@@std@@YAPEAUCRect@Geometry@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UCRect@Geometry@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18018A4B8 (--$_Uninit_move@PEAUCRect@Geometry@@PEAU12@V-$allocator@UCRect@Geometry@@@std@@U12@@std@@YAPEAUC.c)
 */

void __fastcall std::vector<Geometry::CRect>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  signed __int64 v5; // rsi
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Geometry::CRect *,Geometry::CRect *,std::allocator<Geometry::CRect>,Geometry::CRect>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[a2];
  a1[1] = (char *)v4 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v4;
}
