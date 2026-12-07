/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z
 * Callees:
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z
 *     ??$sp_deleter_construct@DD@detail@boost@@YAXPEAV?$shared_ptr@D@1@PEAD@Z
 *     ?get_deleter@shared_count@detail@boost@@QEBAPEAXAEBVtype_info@@@Z
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sfl::allocate_array<char,std::allocator<char>>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *deleter; // rdi
  char *v7; // rax
  volatile signed __int32 *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-11h] BYREF
  boost::detail::sp_counted_base *v11[2]; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v12[6]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v13[8]; // [rsp+78h] [rbp+37h] BYREF
  __int64 v14; // [rsp+80h] [rbp+3Fh]
  __int64 *v15; // [rsp+88h] [rbp+47h]
  __int64 v16; // [rsp+B0h] [rbp+6Fh] BYREF

  v16 = 0LL;
  v12[2] = a3;
  v12[3] = 0LL;
  v12[4] = a3;
  v12[5] = 0LL;
  v10 = 0LL;
  v14 = a3;
  v15 = &v16;
  v12[0] = a3;
  v12[1] = 0LL;
  boost::detail::shared_count::shared_count((__int64 *)v11, 0LL, (__int64)v12, (__int64)v13);
  boost::detail::sp_deleter_construct<char,char>((__int64)&v10, 0LL, v4, v5);
  deleter = boost::detail::shared_count::get_deleter(
              (boost::detail::shared_count *)v11,
              (const struct type_info *)&sfl::detail::array_deleter<char> `RTTI Type Descriptor');
  if ( !deleter )
  {
    v7 = (char *)boost::detail::shared_count::get_deleter(
                   (boost::detail::shared_count *)v11,
                   (const struct type_info *)&boost::detail::esft2_deleter_wrapper `RTTI Type Descriptor');
    if ( v7 )
    {
      deleter = boost::detail::shared_count::get_deleter(
                  (boost::detail::shared_count *)(v7 + 8),
                  (const struct type_info *)&sfl::detail::array_deleter<char> `RTTI Type Descriptor');
    }
  }
  deleter[1] = v16;
  *(_QWORD *)a1 = v16;
  v8 = (volatile signed __int32 *)v11[0];
  *(boost::detail::sp_counted_base **)(a1 + 8) = v11[0];
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v8 = (volatile signed __int32 *)v11[0];
  }
  if ( v8 )
  {
    boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v8);
  }
  return a1;
}
