/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z
 */

__int64 __fastcall std::vector<bond::blob>::_Emplace_reallocate<boost::shared_ptr<char [0]> &,unsigned int &,unsigned int &>(
        __int64 *a1,
        _DWORD *a2,
        unsigned __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v7; // r15
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 size_of; // rax
  char *v14; // rsi
  __int64 v15; // r15
  _DWORD *v16; // rdx
  char *v17; // r8
  _DWORD *v18; // rcx
  __int64 v20; // [rsp+70h] [rbp+8h]

  v7 = ((__int64)a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v9 = 0xAAAAAAAAAAAAAAALL;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v10 = v8 + 1;
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v12 = v11 >> 1;
  if ( v11 <= 0xAAAAAAAAAAAAAAALL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
    {
      v9 = v10;
    }
  }
  size_of = std::_Get_size_of_n<24>(v9);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = (__int64)&v14[24 * v7];
  try
  {
    bond::blob::blob(v15, a3, *a4, *a5);
    v20 = v15;
    v16 = (_DWORD *)a1[1];
    v17 = v14;
    v18 = (_DWORD *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<bond::blob *>(v18, a2, v14);
      v20 = (__int64)v14;
      v17 = (char *)(v15 + 24);
      v16 = (_DWORD *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<bond::blob *>(v18, v16, v17);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<bond::blob>>(v20, v15 + 24);
    std::_Deallocate<16,0>(v14, 24 * v9);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<bond::blob>>(*a1, a1[1]);
    std::_Deallocate<16,0>((void *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[24 * v10];
  a1[2] = (__int64)&v14[24 * v9];
  return v15;
}
