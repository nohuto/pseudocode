/*
 * XREFs of ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800D6750
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DB5E4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x18002EF68 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18005EBB0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800D6618 (--$_Destroy_range@V-$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV-$allocator@.c)
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800D6B18 (--$_Uninitialized_move@PEAVblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV.c)
 *     ?_Change_array@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1@Z @ 0x1800DBA80 (-_Change_array@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1.c)
 */

char *__fastcall std::vector<bond::blob>::_Emplace_reallocate<bond::blob>(
        const struct bond::blob **a1,
        const struct bond::blob *a2,
        __int64 a3)
{
  signed __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  bond::blob *v13; // rax
  bond::blob *v14; // rdi
  char *v15; // rsi
  __int64 v16; // rax
  const struct bond::blob *v17; // r8
  const struct bond::blob *v18; // r9
  bond::blob *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  char *result; // rax
  bond::blob *v23; // [rsp+20h] [rbp-48h]
  void *v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  v8 = 0x7FFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<32>(v8);
  v13 = (bond::blob *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v23 = v13;
  v15 = (char *)v13 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  try
  {
    *(_QWORD *)v15 = *(_QWORD *)a3;
    *((_QWORD *)v15 + 1) = 0LL;
    v16 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
    *((_QWORD *)v15 + 1) = v16;
    *(_QWORD *)a3 = 0LL;
    *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
    *((_DWORD *)v15 + 6) = *(_DWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)(a3 + 24) = 0;
    v25 = (__int64)v15;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      v19 = v14;
      while ( v18 != v17 )
      {
        bond::blob::blob(v19, v18);
        v19 = (bond::blob *)(v20 + 32);
        v18 = (const struct bond::blob *)(v21 + 32);
      }
      std::_Destroy_range<std::allocator<bond::blob>>((__int64)v19, (__int64)v19);
    }
    else
    {
      std::_Uninitialized_move<bond::blob *>(*a1, a2, v14);
      v25 = (__int64)v14;
      std::_Uninitialized_move<bond::blob *>(a2, a1[1], v15 + 32);
    }
    std::vector<bond::blob>::_Change_array(a1, v14, v9, v8, v23);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<bond::blob>>(v25, (__int64)(v15 + 32));
    std::_Deallocate<16,0>(v24, 32 * v8);
    throw;
  }
  return result;
}
