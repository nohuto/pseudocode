/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z @ 0x18013120C
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180135F44 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180042C64 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1801310D4 (--$_Destroy_range@V-$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV-$allocator@.c)
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x180131684 (--$_Uninitialized_move@PEAVblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z @ 0x180132A50 (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@II@Z.c)
 */

_QWORD *__fastcall std::vector<bond::blob>::_Emplace_reallocate<boost::shared_ptr<char [0]> &,unsigned int &,unsigned int &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v7; // r15
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  size_t size_of; // rax
  _QWORD *v14; // rsi
  _QWORD *v15; // r15
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-48h]
  void *v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v9 = 0xAAAAAAAAAAAAAAALL;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v12 = v11 >> 1;
  if ( v11 <= 0xAAAAAAAAAAAAAAALL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  size_of = std::_Get_size_of_n<24>(v9);
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = &v14[3 * v7];
  try
  {
    bond::blob::blob(v15, a3, *a4, *a5, v15 + 3, v14);
    v22 = (__int64)v15;
    v16 = a1[1];
    v17 = v14;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<bond::blob *>(v18, a2, v14);
      v22 = (__int64)v14;
      v17 = v15 + 3;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<bond::blob *>(v18, v16, v17);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<bond::blob>>(v22, v20);
    std::_Deallocate<16,0>(v21, 24 * v9);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<bond::blob>>(*a1, a1[1]);
    std::_Deallocate<16,0>((void *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[3 * v10];
  a1[2] = (__int64)&v14[3 * v9];
  return v15;
}
