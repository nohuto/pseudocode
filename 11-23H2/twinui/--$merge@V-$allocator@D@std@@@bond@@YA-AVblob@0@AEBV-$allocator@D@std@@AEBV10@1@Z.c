/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1803E6014
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1803E7188 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180296220 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0590 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1803E5108 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 */

// Hidden C++ exception states: #wind=1
bond::blob *__fastcall bond::merge<std::allocator<char>>(bond::blob *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // r14d
  char *v11; // rbx
  volatile signed __int32 *v12; // rcx
  void *v14; // [rsp+28h] [rbp-20h] BYREF
  boost::detail::sp_counted_base *v15; // [rsp+30h] [rbp-18h]

  v4 = a4;
  v7 = *(_DWORD *)(a3 + 24);
  v8 = v7 == 0;
  if ( v7 )
  {
    v9 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      v10 = v9 + v7;
      sfl::allocate_array<char,std::allocator<char>>((__int64)&v14, a2, (unsigned int)(v9 + v7));
      v11 = (char *)v14;
      memcpy_0(v14, *(const void **)(a3 + 16), *(unsigned int *)(a3 + 24));
      memcpy_0(&v11[*(unsigned int *)(a3 + 24)], *(const void **)(v4 + 16), *(unsigned int *)(v4 + 24));
      *(_QWORD *)this = v11;
      v12 = (volatile signed __int32 *)v15;
      *((_QWORD *)this + 1) = v15;
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 2);
        v12 = (volatile signed __int32 *)v15;
      }
      *((_QWORD *)this + 2) = *(_QWORD *)this;
      *((_DWORD *)this + 6) = v10;
      if ( v12 )
        boost::detail::sp_counted_base::release((boost::detail::sp_counted_base *)v12);
      return this;
    }
    v8 = v7 == 0;
  }
  if ( !v8 )
    v4 = a3;
  bond::blob::blob(this, (const struct bond::blob *)v4);
  return this;
}
