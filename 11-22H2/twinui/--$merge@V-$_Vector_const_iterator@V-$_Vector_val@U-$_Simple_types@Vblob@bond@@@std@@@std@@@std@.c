/*
 * XREFs of ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1803E6280
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1803E7568 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180296790 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1803E54E8 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned int v6; // esi
  _DWORD *i; // rax
  _DWORD *v8; // rbp
  unsigned int v9; // r15d
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]

  v6 = 0;
  for ( i = a3; i != a4; i += 8 )
    v6 += i[6];
  if ( v6 )
  {
    v8 = a3 + 6;
    if ( v6 == a3[6] )
    {
      bond::blob::blob((bond::blob *)a1, (const struct bond::blob *)a3);
    }
    else
    {
      sfl::allocate_array<char,std::allocator<char>>((__int64)&v14, a2, v6);
      v9 = 0;
      v10 = v14;
      while ( v8 - 6 != a4 )
      {
        memcpy_0((void *)(v10 + v9), *((const void **)v8 - 1), (unsigned int)*v8);
        v9 += *v8;
        v8 += 8;
      }
      *(_QWORD *)a1 = v10;
      v11 = v15;
      *(_QWORD *)(a1 + 8) = v15;
      if ( v11 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
        v11 = v15;
      }
      *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 24) = v6;
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), 0xFFFFFFFF) == 1 )
        {
          v12 = v15;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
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
