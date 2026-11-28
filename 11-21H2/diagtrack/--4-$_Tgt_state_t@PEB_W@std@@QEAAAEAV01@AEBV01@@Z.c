/*
 * XREFs of ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CAC74
 * Callers:
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800C9880 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::operator=(_QWORD *a1, _QWORD *a2)
{
  const void **v2; // r15
  char **v3; // rdi
  const void *v6; // r13
  char *v7; // rbx
  signed __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  const void **v11; // rax
  char **v12; // rdi
  const void *v13; // rbp
  size_t v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // rbx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r8
  size_t size_of; // rax
  char *v22; // rax
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rdx
  char *v26; // rax
  __int64 v27; // rcx

  v2 = (const void **)(a2 + 1);
  v3 = (char **)(a1 + 1);
  *a1 = *a2;
  if ( a1 + 1 != a2 + 1 )
  {
    v6 = *v2;
    v7 = *v3;
    v8 = a2[2] - a2[1];
    v9 = v8 >> 2;
    v10 = (__int64)(a1[3] - a1[1]) >> 2;
    if ( v8 >> 2 <= v10 )
    {
LABEL_3:
      memmove_0(v7, v6, v8);
      v3[1] = &v7[v8];
      v3[3] = (char *)v2[3];
      goto LABEL_4;
    }
    if ( v9 <= 0x3FFFFFFFFFFFFFFFLL )
    {
      v23 = v10 >> 1;
      if ( v10 > 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
      {
        v24 = 0x3FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v24 = v23 + v10;
        if ( v23 + v10 < v9 )
          v24 = ((_BYTE *)v2[1] - (_BYTE *)*v2) >> 2;
      }
      if ( !v7 )
        goto LABEL_22;
      v25 = 4 * v10;
      if ( 4 * v10 < 0x1000 )
      {
LABEL_21:
        operator delete(v7, v25);
        *v3 = 0LL;
        v3[1] = 0LL;
        v3[2] = 0LL;
LABEL_22:
        if ( v24 > 0x3FFFFFFFFFFFFFFFLL )
          std::_Throw_bad_array_new_length();
        v26 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(4 * v24);
        *v3 = v26;
        v3[1] = v26;
        v3[2] = &v26[4 * v24];
        v7 = *v3;
        goto LABEL_3;
      }
      v27 = *((_QWORD *)v7 - 1);
      v25 += 39LL;
      if ( (unsigned __int64)&v7[-v27 - 8] <= 0x1F )
      {
        v7 = (char *)*((_QWORD *)v7 - 1);
        goto LABEL_21;
      }
      _o__invalid_parameter_noinfo_noreturn(v27, v25);
      __debugbreak();
    }
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  }
LABEL_4:
  v11 = (const void **)(a2 + 5);
  v12 = (char **)(a1 + 5);
  if ( a1 + 5 != a2 + 5 )
  {
    v13 = *v11;
    v14 = a2[6] - a2[5];
    v15 = ((_BYTE *)v11[1] - (_BYTE *)*v11) >> 4;
    v16 = (__int64)(a1[7] - a1[5]) >> 4;
    if ( v15 > v16 )
    {
      v19 = 0xFFFFFFFFFFFFFFFLL;
      if ( v15 > 0xFFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector too long");
      v20 = v16 >> 1;
      if ( v16 <= 0xFFFFFFFFFFFFFFFLL - (v16 >> 1) )
      {
        v19 = v20 + v16;
        if ( v20 + v16 < v15 )
          v19 = ((_BYTE *)v11[1] - (_BYTE *)*v11) >> 4;
      }
      if ( *v12 )
      {
        std::_Deallocate<16,0>(*v12, 16 * v16);
        *v12 = 0LL;
        a1[6] = 0LL;
        a1[7] = 0LL;
      }
      size_of = std::_Get_size_of_n<16>(v19);
      v22 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      *v12 = v22;
      a1[6] = v22;
      a1[7] = &v22[16 * v19];
    }
    v17 = *v12;
    memmove_0(*v12, v13, v14);
    a1[6] = &v17[v14];
  }
  return a1;
}
