/*
 * XREFs of ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1803E7188
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1803E8810 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0590 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1803E5EA0 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1803E6014 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 */

// Hidden C++ exception states: #wind=4
bond::blob *__fastcall bond::OutputMemoryStream<std::allocator<char>>::GetBuffer(__int64 a1, bond::blob *a2)
{
  int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  boost::detail::sp_counted_base *v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  int v13; // [rsp+40h] [rbp-38h]
  _BYTE v14[8]; // [rsp+48h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v15; // [rsp+50h] [rbp-28h]

  v3 = *(_DWORD *)(a1 + 28);
  v4 = *(unsigned int *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 8);
  v10 = v5;
  v6 = *(volatile signed __int32 **)(a1 + 16);
  v11 = (boost::detail::sp_counted_base *)v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 2);
  v12 = v5 + v4;
  v13 = v3;
  v7 = bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
         (__int64)v14,
         v5,
         *(_DWORD **)(a1 + 56),
         *(_DWORD **)(a1 + 64));
  bond::merge<std::allocator<char>>(a2, v8, v7, (__int64)&v10);
  if ( v15 )
    boost::detail::sp_counted_base::release(v15);
  if ( v11 )
    boost::detail::sp_counted_base::release(v11);
  return a2;
}
