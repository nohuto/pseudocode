/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??1StructDef@bond@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::vector<bond::StructDef>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  bond::StructDef *v5; // r12
  bond::StructDef *v6; // rsi
  __int64 v7; // r15
  _QWORD *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL || (v4 = operator new(224 * a2)) == 0LL )
    {
      std::_Xbad_alloc();
    }
  }
  std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
    (_QWORD *)*a1,
    (_QWORD *)a1[1],
    v4);
  v5 = (bond::StructDef *)a1[1];
  v6 = (bond::StructDef *)*a1;
  v7 = 0x6DB6DB6DB6DB6DB7LL * (((__int64)v5 - *a1) >> 5);
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      bond::StructDef::~StructDef(v6);
      v6 = (bond::StructDef *)((char *)v6 + 224);
    }
    operator delete(*a1);
  }
  a1[2] = (__int64)&v4[28 * a2];
  result = &v4[28 * v7];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
