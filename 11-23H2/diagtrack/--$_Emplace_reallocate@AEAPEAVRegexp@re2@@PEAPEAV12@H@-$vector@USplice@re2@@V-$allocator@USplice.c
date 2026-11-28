/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1802CB50C
 * Callers:
 *     ??$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA?A_TAEAPEAVRegexp@re2@@$$QEAPEAPEAV23@$$QEAH@Z @ 0x1802CB7BC (--$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice@re2@@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x1800E1D48 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 */

char *__fastcall std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
        char **a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        int *a5)
{
  __int64 v6; // rbx
  __int64 v8; // r15
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  size_t size_of; // rax
  char *v15; // rax
  char *v16; // r14
  char *v17; // r15
  int v18; // r8d
  __int64 v19; // rdx
  char *v20; // rdx
  char *v21; // rax
  char *v22; // rcx
  char *v23; // rcx
  char *v24; // rax
  char *result; // rax
  char *v26; // [rsp+68h] [rbp+10h]

  v6 = a2;
  v8 = (a2 - (__int64)*a1) / 24;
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
      v10 = v9 + 1;
  }
  size_of = std::_Get_size_of_n<24>(v10);
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v16 = v15;
  v26 = v15;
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
    v21 = *a1;
    v22 = v16;
    if ( (char *)v6 == v20 )
    {
      while ( v21 != v20 )
      {
        *(_OWORD *)v22 = *(_OWORD *)v21;
        *((_QWORD *)v22 + 2) = *((_QWORD *)v21 + 2);
        v22 += 24;
        v21 += 24;
      }
    }
    else
    {
      while ( v21 != (char *)v6 )
      {
        *(_OWORD *)v22 = *(_OWORD *)v21;
        *((_QWORD *)v22 + 2) = *((_QWORD *)v21 + 2);
        v22 += 24;
        v21 += 24;
      }
      v23 = a1[1];
      if ( (char *)v6 != v23 )
      {
        v24 = &v17[-v6 + 24];
        do
        {
          *(_OWORD *)&v24[v6] = *(_OWORD *)v6;
          *(_QWORD *)&v24[v6 + 16] = *(_QWORD *)(v6 + 16);
          v6 += 24LL;
        }
        while ( (char *)v6 != v23 );
      }
    }
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = v16;
    a1[1] = &v16[24 * v11];
    a1[2] = &v16[24 * v10];
    result = v17;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v26, 24 * v10);
    throw;
  }
  return result;
}
