/*
 * XREFs of ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801E789C
 * Callers:
 *     ?push_back@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@@@Z @ 0x1801EBEF0 (-push_back@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x1800E1D48 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801E71DC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801E7ED4 (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 */

char *__fastcall std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(JsonBuilder **a1, char *a2, __int64 a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  JsonBuilder *v14; // rsi
  char *v15; // r15
  char *v16; // rdx
  char *v17; // r8
  char *v18; // rcx
  char *result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  JsonBuilder *v21; // [rsp+70h] [rbp+8h]

  v6 = (a2 - (char *)*a1) / 24;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v8 = 0xAAAAAAAAAAAAAAALL;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<24>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (JsonBuilder *)v13;
  v20 = v13;
  v15 = &v13[24 * v6];
  try
  {
    *(_QWORD *)v15 = *(_QWORD *)a3;
    *((_DWORD *)v15 + 2) = *(_DWORD *)(a3 + 8);
    *((_DWORD *)v15 + 3) = *(_DWORD *)(a3 + 12);
    v15[16] = *(_BYTE *)(a3 + 16);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_BYTE *)(a3 + 16) = 0;
    v21 = (JsonBuilder *)v15;
    v16 = (char *)a1[1];
    v17 = v13;
    v18 = (char *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<JsonBuilder *>(v18, a2, v13);
      v21 = v14;
      v17 = v15 + 24;
      v16 = (char *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<JsonBuilder *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<JsonBuilder>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v14;
    a1[1] = (JsonBuilder *)((char *)v14 + 24 * v9);
    a1[2] = (JsonBuilder *)((char *)v14 + 24 * v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v21, (JsonBuilder *)(v15 + 24));
    std::_Deallocate<16,0>(v20, 24 * v8);
    throw;
  }
  return result;
}
