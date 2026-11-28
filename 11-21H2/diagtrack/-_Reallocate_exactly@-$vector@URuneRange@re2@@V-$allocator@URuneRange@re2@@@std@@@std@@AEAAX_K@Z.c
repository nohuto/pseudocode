/*
 * XREFs of ?_Reallocate_exactly@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAX_K@Z @ 0x18028C314
 * Callers:
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x18028B370 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 */

__int64 __fastcall std::vector<re2::RuneRange>::_Reallocate_exactly(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t size_of; // rax
  char *v6; // rax
  _QWORD *v7; // r9
  char *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx

  v4 = (__int64)(a1[1] - *a1) >> 3;
  size_of = std::_Get_size_of_n<8>(a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    v7 = (_QWORD *)a1[1];
    v9 = (_QWORD *)*a1;
    v8 = v6;
    while ( v9 != v7 )
    {
      *(_QWORD *)v8 = *v9;
      v8 += 8;
      ++v9;
    }
    v10 = a2;
    v11 = v4;
    v12 = (__int64)v6;
    v13 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v6, 8 * a2);
    throw;
  }
  return std::vector<re2::RuneRange>::_Change_array(v13, v12, v11, v10);
}
