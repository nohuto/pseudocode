/*
 * XREFs of ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801DC154
 * Callers:
 *     ?push_back@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@@@Z @ 0x1801E07CC (-push_back@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18012CEE8 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801DBB5C (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801DC7DC (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 */

char *__fastcall std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(JsonBuilder **a1, char *a2, __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  JsonBuilder *v13; // rsi
  char *v14; // r14
  char *v15; // rdx
  char *v16; // r8
  char *v17; // rcx
  char *result; // rax
  char *v19; // [rsp+28h] [rbp-40h]
  JsonBuilder *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - (char *)*a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<24>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (JsonBuilder *)v12;
  v19 = v12;
  v14 = &v12[24 * v5];
  try
  {
    *(_QWORD *)v14 = *(_QWORD *)a3;
    *((_DWORD *)v14 + 2) = *(_DWORD *)(a3 + 8);
    *((_DWORD *)v14 + 3) = *(_DWORD *)(a3 + 12);
    v14[16] = *(_BYTE *)(a3 + 16);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_BYTE *)(a3 + 16) = 0;
    v20 = (JsonBuilder *)v14;
    v15 = (char *)a1[1];
    v16 = v12;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<JsonBuilder *>(v17, a2, v12);
      v20 = v13;
      v16 = v14 + 24;
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<JsonBuilder *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<JsonBuilder>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v13;
    a1[1] = (JsonBuilder *)((char *)v13 + 24 * v8);
    a1[2] = (JsonBuilder *)((char *)v13 + 24 * v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v20, (JsonBuilder *)(v14 + 24));
    std::_Deallocate<16,0>(v19, 24 * v7);
    throw;
  }
  return result;
}
