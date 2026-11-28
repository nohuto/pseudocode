/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1803E5108
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1803E5EA0 (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1803E6014 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1803E7EBC (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0590 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1803E2F5C (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 *     ??$sp_deleter_construct@DD@detail@boost@@YAXPEAV?$shared_ptr@D@1@PEAD@Z @ 0x1803E61E8 (--$sp_deleter_construct@DD@detail@boost@@YAXPEAV-$shared_ptr@D@1@PEAD@Z.c)
 *     ?get_deleter@shared_count@detail@boost@@QEBAPEAXAEBVtype_info@@@Z @ 0x1803E874C (-get_deleter@shared_count@detail@boost@@QEBAPEAXAEBVtype_info@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sfl::allocate_array<char,std::allocator<char>>(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *deleter; // rdi
  char *v5; // rax
  volatile signed __int32 *v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-11h] BYREF
  boost::detail::sp_counted_base *v9[2]; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v10[6]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v11[8]; // [rsp+78h] [rbp+37h] BYREF
  __int64 v12; // [rsp+80h] [rbp+3Fh]
  __int64 *v13; // [rsp+88h] [rbp+47h]
  __int64 v14; // [rsp+B0h] [rbp+6Fh] BYREF

  v14 = 0LL;
  v10[2] = a3;
  v10[3] = 0LL;
  v10[4] = a3;
  v10[5] = 0LL;
  v8 = 0LL;
  v12 = a3;
  v13 = &v14;
  v10[0] = a3;
  v10[1] = 0LL;
  boost::detail::shared_count::shared_count((void **)v9, 0LL, (__int64)v10, (__int64)v11);
  boost::detail::sp_deleter_construct<char,char>(&v8, 0LL);
  deleter = boost::detail::shared_count::get_deleter(
              (boost::detail::shared_count *)v9,
              (const struct type_info *)&sfl::detail::array_deleter<char> `RTTI Type Descriptor');
  if ( !deleter )
  {
    v5 = (char *)boost::detail::shared_count::get_deleter(
                   (boost::detail::shared_count *)v9,
                   (const struct type_info *)&boost::detail::esft2_deleter_wrapper `RTTI Type Descriptor');
    if ( v5 )
      deleter = boost::detail::shared_count::get_deleter(
                  (boost::detail::shared_count *)(v5 + 8),
                  (const struct type_info *)&sfl::detail::array_deleter<char> `RTTI Type Descriptor');
  }
  deleter[1] = v14;
  *(_QWORD *)a1 = v14;
  v6 = (volatile signed __int32 *)v9[0];
  *(boost::detail::sp_counted_base **)(a1 + 8) = v9[0];
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v6 = (volatile signed __int32 *)v9[0];
  }
  if ( v6 )
    boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v6);
  return a1;
}
