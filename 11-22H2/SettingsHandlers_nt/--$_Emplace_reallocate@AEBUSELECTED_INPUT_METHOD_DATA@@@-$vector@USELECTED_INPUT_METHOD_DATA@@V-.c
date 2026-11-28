/*
 * XREFs of ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x18022E27C
 * Callers:
 *     ??$emplace_back@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA?A_TAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x18022E448 (--$emplace_back@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$alloca.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180028D90 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Change_array@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAXQEAUSELECTED_INPUT_METHOD_DATA@@_K1@Z @ 0x18022ED98 (-_Change_array@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax
  void *v13; // rsi
  char *v14; // r15
  char *v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  __int64 v22; // [rsp+50h] [rbp+8h]
  void *v23; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) / 684;
  v7 = 0x80BFA02FE80BFA03uLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
  if ( v7 == 0x5FD017F405FD01LL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = 0x80BFA02FE80BFA03uLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0x5FD017F405FD01LL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    v22 = v11;
    if ( v11 > 0x5FD017F405FD01LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0x5FD017F405FD01LL;
    v22 = 0x5FD017F405FD01LL;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(684 * v11);
  v13 = v12;
  v23 = v12;
  try
  {
    v14 = (char *)v12 + 684 * v6;
    v15 = v14;
    v16 = 5LL;
    do
    {
      *(_OWORD *)v15 = *(_OWORD *)a3;
      *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
      *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
      *((_OWORD *)v15 + 3) = *(_OWORD *)(a3 + 48);
      *((_OWORD *)v15 + 4) = *(_OWORD *)(a3 + 64);
      *((_OWORD *)v15 + 5) = *(_OWORD *)(a3 + 80);
      *((_OWORD *)v15 + 6) = *(_OWORD *)(a3 + 96);
      v15 += 128;
      *((_OWORD *)v15 - 1) = *(_OWORD *)(a3 + 112);
      a3 += 128LL;
      --v16;
    }
    while ( v16 );
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, 684 * v22);
    throw;
  }
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v15 + 4) = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v15 + 10) = *(_DWORD *)(a3 + 40);
  v17 = a1[1];
  v18 = *a1;
  v19 = v13;
  if ( a2 == v17 )
  {
    v20 = v17 - v18;
  }
  else
  {
    memmove_0(v13, v18, a2 - (_BYTE *)*a1);
    v19 = v14 + 684;
    v20 = (_BYTE *)a1[1] - a2;
    v18 = a2;
  }
  memmove_0(v19, v18, v20);
  std::vector<SELECTED_INPUT_METHOD_DATA>::_Change_array(a1, v13, v8, v11);
  return v14;
}
