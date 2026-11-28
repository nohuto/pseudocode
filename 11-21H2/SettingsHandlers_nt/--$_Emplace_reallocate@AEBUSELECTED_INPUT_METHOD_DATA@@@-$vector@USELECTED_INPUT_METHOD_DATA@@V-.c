/*
 * XREFs of ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1801FFA64
 * Callers:
 *     _lambda_eb99303460285b898ce48fb62c6bb65b_::operator() @ 0x1801FFCB8 (_lambda_eb99303460285b898ce48fb62c6bb65b_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // r15
  _QWORD *v13; // rdi
  char *v14; // r14
  char *v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 684;
  v7 = 0x80BFA02FE80BFA03uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2);
  v8 = 0x5FD017F405FD01LL;
  if ( v7 == 0x5FD017F405FD01LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v9 = v7 + 1;
  v10 = (0x80BFA02FE80BFA03uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2)) >> 1;
  if ( 0x80BFA02FE80BFA03uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2) <= 0x5FD017F405FD01LL - v10 )
  {
    v11 = v7 + 1;
    if ( v10 - 0x7F405FD017F405FDLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2) >= v9 )
      v11 = v10 - 0x7F405FD017F405FDLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2);
    if ( v11 > 0x5FD017F405FD01LL )
      __scrt_throw_std_bad_array_new_length();
    v8 = v11;
  }
  v12 = 684 * v8;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(684 * v8);
  v14 = (char *)v13 + 684 * v6;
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
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v15 + 4) = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v15 + 10) = *(_DWORD *)(a3 + 40);
  v17 = *(_BYTE **)(a1 + 8);
  v18 = *(_BYTE **)a1;
  v19 = v13;
  if ( a2 == v17 )
  {
    v20 = v17 - v18;
  }
  else
  {
    memmove_0(v13, v18, (size_t)&a2[-*(_QWORD *)a1]);
    v19 = v14 + 684;
    v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v18 = a2;
  }
  memmove_0(v19, v18, v20);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(*(char **)a1, 4 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2));
  *(_QWORD *)a1 = v13;
  *(_QWORD *)(a1 + 8) = (char *)v13 + 684 * v9;
  *(_QWORD *)(a1 + 16) = (char *)v13 + v12;
  return v14;
}
