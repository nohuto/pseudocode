/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18028F868
 * Callers:
 *     ??$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAAEAUSplice@re2@@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18028FB04 (--$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice@re2@@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18012CEE8 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUSplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@YAPEAUSplice@re2@@QEAU12@0PEAU12@AEAV?$allocator@USplice@re2@@@0@@Z @ 0x18028FA88 (--$_Uninitialized_move@PEAUSplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@YAPEAUSplice@re2@@Q.c)
 */

char *__fastcall std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
        char **a1,
        char *a2,
        _QWORD *a3,
        __int64 *a4,
        int *a5)
{
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  size_t size_of; // rax
  char *v15; // rax
  char *v16; // rsi
  char *v17; // r14
  int v18; // r8d
  __int64 v19; // rdx
  char *v20; // rdx
  char *v21; // r8
  char *v22; // rcx
  char *result; // rax
  char *v24; // [rsp+68h] [rbp+10h]

  v8 = (a2 - *a1) / 24;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v10 = 0xAAAAAAAAAAAAAAALL;
  if ( v9 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v11 = v9 + 1;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v13 = v12 >> 1;
  if ( v12 <= 0xAAAAAAAAAAAAAAALL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
      v10 = v11;
  }
  size_of = std::_Get_size_of_n<24>(v10);
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v16 = v15;
  v24 = v15;
  try
  {
    v17 = &v15[24 * v8];
    v18 = *a5;
    v19 = *a4;
    *(_QWORD *)v17 = *a3;
    *((_QWORD *)v17 + 1) = v19;
    *((_DWORD *)v17 + 4) = v18;
    *((_DWORD *)v17 + 5) = -1;
    v20 = a1[1];
    v21 = v15;
    v22 = *a1;
    if ( a2 != v20 )
    {
      std::_Uninitialized_move<re2::Splice *>(v22, a2, v15);
      v21 = v17 + 24;
      v20 = a1[1];
      v22 = a2;
    }
    std::_Uninitialized_move<re2::Splice *>(v22, v20, v21);
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = v16;
    a1[1] = &v16[24 * v11];
    a1[2] = &v16[24 * v10];
    result = v17;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v24, 24 * v10);
    throw;
  }
  return result;
}
