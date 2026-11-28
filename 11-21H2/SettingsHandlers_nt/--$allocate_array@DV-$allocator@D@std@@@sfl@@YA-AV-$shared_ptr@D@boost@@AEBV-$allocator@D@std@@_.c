/*
 * XREFs of ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DBC58
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0058 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800E1D1C (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?sp_enable_shared_from_this@detail@boost@@YAXZZ @ 0x180065000 (-sp_enable_shared_from_this@detail@boost@@YAXZZ.c)
 *     ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800DAC3C (--$-0PEADV-$array_deleter@D@detail@sfl@@V-$allocate_helper@V-$allocator@D@std@@DD@12@@shared_cou.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sfl::allocate_array<char,std::allocator<char>>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v13[6]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 *v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+98h] [rbp+18h] BYREF

  v17 = 0LL;
  v13[2] = a3;
  v13[3] = 0LL;
  v13[4] = a3;
  v13[5] = 0LL;
  v11 = 0LL;
  v15 = a3;
  v16 = &v17;
  v13[0] = a3;
  v13[1] = 0LL;
  boost::detail::shared_count::shared_count(&v12, 0LL, (__int64)v13, (__int64)v14);
  boost::detail::sp_enable_shared_from_this((__int64)&v11, 0LL, 0LL, v4);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, void ***))(*(_QWORD *)v12 + 24LL))(
           v12,
           &sfl::detail::array_deleter<char> `RTTI Type Descriptor');
    if ( v6 )
      goto LABEL_10;
    v5 = v12;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &boost::detail::esft2_deleter_wrapper `RTTI Type Descriptor');
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 8);
      if ( v8 )
        v6 = (*(__int64 (__fastcall **)(__int64, void ***))(*(_QWORD *)v8 + 24LL))(
               v8,
               &sfl::detail::array_deleter<char> `RTTI Type Descriptor');
      else
        v6 = 0LL;
    }
  }
LABEL_10:
  *(_QWORD *)(v6 + 8) = v17;
  *a1 = v17;
  v9 = v12;
  a1[1] = v12;
  if ( v9 )
    _InterlockedIncrement(v9 + 2);
  boost::detail::shared_count::~shared_count(&v12);
  return a1;
}
