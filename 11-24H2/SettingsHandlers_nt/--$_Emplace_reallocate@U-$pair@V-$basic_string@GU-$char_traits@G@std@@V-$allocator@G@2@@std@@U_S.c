/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@QEAU21@$$QEAU21@@Z @ 0x180072EBC
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180088710 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@0@@Z @ 0x180072A84 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x180073768 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@0@@Z @ 0x180074708 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Emplace_reallocate<std::pair<std::wstring,_SP_DEVINFO_DATA>>(
        void ***a1,
        void **a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  void **v12; // rax
  void **v13; // r14
  char *v14; // r15
  void **v15; // rdx
  void **v16; // r8
  void **v17; // rcx
  char *result; // rax
  void **v19; // [rsp+20h] [rbp-48h]
  void **v20; // [rsp+70h] [rbp+8h]

  v5 = (char *)a2 - (char *)*a1;
  v6 = ((char *)a1[1] - (char *)*a1) >> 6;
  v7 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = ((char *)a1[2] - (char *)*a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<64>(v7);
  v12 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = (char *)v12 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  try
  {
    *(_OWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_OWORD *)v14 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v14 + 3) = *(_OWORD *)(a3 + 48);
    v20 = (void **)v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>(
        v17,
        a2,
        v12);
      v20 = v13;
      v16 = (void **)(v14 + 64);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>(
      v17,
      v15,
      v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, ((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFC0uLL);
    }
    *a1 = v13;
    a1[1] = &v13[8 * v8];
    a1[2] = &v13[8 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>(v20, (void **)v14 + 8);
    std::_Deallocate<16,0>(v19, v7 << 6);
    throw;
  }
  return result;
}
