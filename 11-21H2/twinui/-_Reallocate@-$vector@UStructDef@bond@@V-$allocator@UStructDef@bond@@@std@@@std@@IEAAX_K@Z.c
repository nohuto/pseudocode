/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180023EF0
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180023E60 (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180023FC8 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180423B30 (--1StructDef@bond@@QEAA@XZ.c)
 */

bond::StructDef *__fastcall std::vector<bond::StructDef>::_Reallocate(bond::StructDef **a1, unsigned __int64 a2)
{
  bond::StructDef *v4; // rbx
  bond::StructDef *v5; // r12
  bond::StructDef *v6; // rdi
  __int64 v7; // r15
  bond::StructDef *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v4 = (bond::StructDef *)operator new(224 * a2)) == 0LL )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(*a1, a1[1], v4);
  v5 = a1[1];
  v6 = *a1;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((v5 - *a1) >> 5);
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        bond::StructDef::~StructDef(v6);
        v6 = (bond::StructDef *)((char *)v6 + 224);
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (bond::StructDef *)((char *)v4 + 224 * a2);
  result = (bond::StructDef *)((char *)v4 + 224 * v7);
  a1[1] = result;
  *a1 = v4;
  return result;
}
