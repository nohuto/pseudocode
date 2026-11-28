/*
 * XREFs of ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800D73BC
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800DD148 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18005EBB0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005FD68 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800D6B94 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@D@boost@@I@Z @ 0x1800D807C (--0blob@bond@@QEAA@AEBV-$shared_ptr@D@boost@@I@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned int v4; // esi
  unsigned int v6; // ebp
  _DWORD *i; // rax
  _DWORD *v9; // r14
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v12; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v6 = 0;
  for ( i = a3; i != a4; i += 8 )
    v6 += i[6];
  if ( v6 )
  {
    v9 = a3 + 6;
    if ( v6 == a3[6] )
    {
      bond::blob::blob((bond::blob *)a1, (const struct bond::blob *)a3);
    }
    else
    {
      sfl::allocate_array<char,std::allocator<char>>((__int64)&v11, a2, v6);
      while ( v9 - 6 != a4 )
      {
        memcpy_0((void *)(v11 + v4), *((const void **)v9 - 1), (unsigned int)*v9);
        v4 += *v9;
        v9 += 8;
      }
      bond::blob::blob(a1, &v11, v6);
      boost::detail::shared_count::~shared_count(&v12);
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  return a1;
}
