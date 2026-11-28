/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x18028F6B4
 * Callers:
 *     ??$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAAAEAUFrame@re2@@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x18028FAB4 (--$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@@std@@@.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x18028F640 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 *     ??$_Uninitialized_move@PEAUFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU12@0PEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x18028F9EC (--$_Uninitialized_move@PEAUFrame@re2@@V-$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU.c)
 */

char *__fastcall std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(
        char **a1,
        char *a2,
        _QWORD *a3,
        int *a4)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // rsi
  char *v15; // r14
  int v16; // edx
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  char *result; // rax
  char *v21; // [rsp+28h] [rbp-40h]
  char *v22; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 48;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  v8 = 0x555555555555555LL;
  if ( v7 == 0x555555555555555LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x555555555555555LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<48>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v21 = v13;
  v15 = &v13[48 * v6];
  try
  {
    v16 = *a4;
    *(_QWORD *)v15 = *a3;
    *((_DWORD *)v15 + 2) = v16;
    *((_DWORD *)v15 + 3) = 0;
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 4) = 0LL;
    v22 = v15;
    v17 = a1[1];
    v18 = v13;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<re2::Frame *>(v19, a2, v13);
      v22 = v14;
      v18 = v15 + 48;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<re2::Frame *>(v19, v17, v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<re2::Frame>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 16 * ((a1[2] - *a1) >> 4));
    }
    *a1 = v14;
    a1[1] = &v14[48 * v9];
    a1[2] = &v14[48 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<re2::Frame>>(v22, (_QWORD *)v15 + 6);
    std::_Deallocate<16,0>(v21, 48 * v8);
    throw;
  }
  return result;
}
