/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAPEAVInst@Prog@re2@@QEAV234@@Z @ 0x18029A864
 * Callers:
 *     ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAAEAVInst@Prog@re2@@XZ @ 0x18029B510 (--$emplace_back@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@QEAAAEAVIn.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800E0F30 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXQEAVInst@Prog@re2@@_K1@Z @ 0x18029D1C0 (-_Change_array@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXQEAVInst@P.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

char *__fastcall std::vector<re2::Prog::Inst>::_Emplace_reallocate<>(const void **a1, _BYTE *a2)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  size_t size_of; // rax
  char *v11; // rax
  char *v12; // rsi
  char *v13; // r14
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8
  char *result; // rax
  char *v19; // [rsp+58h] [rbp+10h]

  v4 = (a2 - (_BYTE *)*a1) >> 3;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  v6 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v5 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v7 = v5 + 1;
  v8 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v9 = v8 >> 1;
  if ( v8 <= 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < v7 )
      v6 = v5 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v6);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = v11;
  v19 = v11;
  try
  {
    v13 = &v11[8 * v4];
    *(_QWORD *)v13 = 0LL;
    v14 = a1[1];
    v15 = *a1;
    v16 = v11;
    if ( a2 == v14 )
    {
      v17 = v14 - v15;
    }
    else
    {
      memmove_0(v11, v15, a2 - (_BYTE *)*a1);
      v16 = v13 + 8;
      v17 = (_BYTE *)a1[1] - a2;
      v15 = a2;
    }
    memmove_0(v16, v15, v17);
    std::vector<re2::Prog::Inst>::_Change_array(a1, v12, v7, v6);
    result = v13;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, 8 * v6);
    throw;
  }
  return result;
}
