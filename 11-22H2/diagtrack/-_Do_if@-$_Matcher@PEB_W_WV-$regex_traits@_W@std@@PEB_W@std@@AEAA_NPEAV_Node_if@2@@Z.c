/*
 * XREFs of ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x18003B510
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18003ECB0 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800E6414 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ?_Buy_nonzero@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800E86DC (-_Buy_nonzero@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F9A8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z @ 0x1801383D8 (-_Clear_and_reserve_geometric@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_Stri.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F594 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801E22A0 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_if(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  const void **v5; // rbx
  _BYTE *v6; // rax
  char *v7; // r9
  char *v8; // r13
  const void **v9; // r15
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rdi
  size_t v13; // r14
  unsigned __int64 v14; // rdx
  char *v15; // rdi
  size_t v16; // r14
  unsigned __int64 v17; // rdx
  char *v18; // rdi
  __int64 v19; // r9
  void *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r14
  _QWORD *v24; // rsi
  void *v25; // rsi
  unsigned __int64 v26; // rdx
  char *v27; // rdi
  unsigned __int64 v28; // rdx
  char *v29; // rdi
  bool v30; // zf
  __int64 v31; // rdi
  signed __int64 v32; // r14
  signed __int64 v33; // r14
  void *v34; // rax
  size_t v35; // rsi
  unsigned __int64 v36; // rdx
  char *v37; // rdi
  size_t v38; // rdi
  unsigned __int64 v39; // rdx
  char *v40; // rbx
  signed __int64 v42; // rdi
  size_t v43; // rdi
  signed __int64 v44; // rdi
  size_t v45; // rdi
  char *v46; // r14
  _QWORD *v47; // [rsp+20h] [rbp-79h]
  void *v48; // [rsp+20h] [rbp-79h]
  void *v49; // [rsp+20h] [rbp-79h]
  size_t Size; // [rsp+28h] [rbp-71h]
  size_t Sizea; // [rsp+28h] [rbp-71h]
  __int64 v52; // [rsp+30h] [rbp-69h]
  void *v53; // [rsp+38h] [rbp-61h] BYREF
  __int128 v54; // [rsp+40h] [rbp-59h]
  __int64 v55; // [rsp+50h] [rbp-49h]
  void *v56; // [rsp+58h] [rbp-41h] BYREF
  __int128 v57; // [rsp+60h] [rbp-39h]
  __int64 v58; // [rsp+70h] [rbp-29h]
  void *Src; // [rsp+78h] [rbp-21h] BYREF
  __int128 v60; // [rsp+80h] [rbp-19h]
  __int64 v61; // [rsp+90h] [rbp-9h]
  void *v62; // [rsp+98h] [rbp-1h] BYREF
  __int128 v63; // [rsp+A0h] [rbp+7h]
  char *v64; // [rsp+B0h] [rbp+17h]
  __int64 v65; // [rsp+100h] [rbp+67h]
  char *v66; // [rsp+110h] [rbp+77h]
  __int64 v67; // [rsp+118h] [rbp+7Fh]

  v4 = *a1;
  v65 = v4;
  v58 = v4;
  v5 = (const void **)(a1 + 1);
  v66 = 0LL;
  v6 = 0LL;
  Src = 0LL;
  v60 = 0LL;
  if ( (a1[2] - a1[1]) >> 2 )
  {
    std::vector<unsigned int>::_Buy_nonzero(&Src);
    v42 = a1[2] - (_QWORD)*v5;
    memmove_0(Src, *v5, v42);
    v6 = Src;
    v7 = (char *)Src + 4 * (v42 >> 2);
    *(_QWORD *)&v60 = v7;
    v4 = v58;
    v65 = v58;
  }
  else
  {
    v7 = (char *)v60;
  }
  v67 = a1[4];
  v61 = v67;
  v8 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v9 = (const void **)(a1 + 5);
  v10 = (a1[6] - a1[5]) >> 4;
  v11 = 0xFFFFFFFFFFFFFFFLL;
  if ( v10 )
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      &v62,
      v10,
      0xFFFFFFFFFFFFFFFLL,
      v7);
    v43 = a1[6] - (_QWORD)*v9;
    v8 = (char *)v62;
    memmove_0(v62, *v9, v43);
    v12 = &v8[v43 & 0xFFFFFFFFFFFFFFF0uLL];
    *(_QWORD *)&v63 = v12;
    v67 = v61;
    v4 = v58;
    v65 = v58;
    v6 = Src;
    v7 = (char *)v60;
  }
  else
  {
    v12 = (char *)v63;
  }
  v64 = v12;
  if ( a2 )
  {
    while ( 1 )
    {
      *a1 = v4;
      if ( v5 != (const void **)&Src )
      {
        v13 = v7 - v6;
        v14 = (v7 - v6) >> 2;
        if ( v14 > (a1[3] - a1[1]) >> 2 )
          std::vector<unsigned int>::_Clear_and_reserve_geometric(a1 + 1, v14, v11);
        v15 = (char *)*v5;
        memmove_0((void *)*v5, Src, v13);
        a1[2] = (__int64)&v15[v13];
        a1[4] = v67;
      }
      if ( v9 != (const void **)&v62 )
      {
        v16 = v64 - v8;
        v17 = (v64 - v8) >> 4;
        if ( v17 > (a1[7] - a1[5]) >> 4 )
          std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Clear_and_reserve_geometric(
            a1 + 5,
            v17,
            v11,
            v7);
        v18 = (char *)*v9;
        memmove_0((void *)*v9, v8, v16);
        a1[6] = (__int64)&v18[v16];
      }
      if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                              a1,
                              *(_QWORD *)(a2 + 16),
                              v11,
                              v7) )
        break;
      a2 = *(_QWORD *)(a2 + 40);
      v6 = Src;
      v4 = v65;
      v7 = (char *)v60;
      if ( !a2 )
        goto LABEL_52;
    }
    if ( *((_BYTE *)a1 + 200) )
    {
      v52 = *a1;
      v20 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      if ( (a1[2] - a1[1]) >> 2 )
      {
        std::vector<unsigned int>::_Buy_nonzero(&v53);
        v44 = a1[2] - (_QWORD)*v5;
        memmove_0(v53, *v5, v44);
        v20 = v53;
        *(_QWORD *)&v54 = (char *)v53 + 4 * (v44 >> 2);
      }
      v55 = a1[4];
      v56 = 0LL;
      v57 = 0LL;
      v21 = (a1[6] - a1[5]) >> 4;
      if ( v21 )
      {
        if ( v21 > 0xFFFFFFFFFFFFFFFLL )
          std::_Xlength_error("vector too long");
        std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
          &v56,
          v21,
          v11,
          v19);
        v45 = a1[6] - (_QWORD)*v9;
        v46 = (char *)v56;
        v66 = (char *)v56;
        memmove_0(v56, *v9, v45);
        *(_QWORD *)&v57 = &v46[v45 & 0xFFFFFFFFFFFFFFF0uLL];
        v20 = v53;
      }
      v22 = v65;
      v23 = (*a1 - v65) >> 1;
      v24 = *(_QWORD **)(a2 + 40);
      v47 = v24;
      if ( v24 )
      {
        do
        {
          *a1 = v22;
          if ( v5 != (const void **)&Src )
          {
            v25 = Src;
            Size = v60 - (_QWORD)Src;
            v26 = (__int64)(v60 - (_QWORD)Src) >> 2;
            if ( v26 > (a1[3] - a1[1]) >> 2 )
              std::vector<unsigned int>::_Clear_and_reserve_geometric(a1 + 1, v26, v11);
            v27 = (char *)*v5;
            memmove_0((void *)*v5, v25, Size);
            a1[2] = (__int64)&v27[Size];
            a1[4] = v67;
            v24 = v47;
          }
          if ( v9 != (const void **)&v62 )
          {
            Sizea = v64 - v8;
            v28 = (v64 - v8) >> 4;
            if ( v28 > (a1[7] - a1[5]) >> 4 )
              std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Clear_and_reserve_geometric(
                a1 + 5,
                v28,
                v11,
                v19);
            v29 = (char *)*v9;
            memmove_0((void *)*v9, v8, Sizea);
            a1[6] = (__int64)&v29[Sizea];
          }
          v30 = (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                                   a1,
                                   v24[2],
                                   v11,
                                   v19) == 0;
          v22 = v65;
          if ( !v30 )
          {
            v31 = (*a1 - v65) >> 1;
            if ( v23 < v31 )
            {
              v52 = *a1;
              if ( &v53 != (void **)v5 )
              {
                v48 = (void *)*v5;
                v32 = a1[2] - (_QWORD)*v5;
                if ( v32 >> 2 > (unsigned __int64)((__int64)(*((_QWORD *)&v54 + 1) - (_QWORD)v53) >> 2) )
                {
                  std::vector<unsigned int>::_Clear_and_reserve_geometric(&v53, v32 >> 2, v11);
                  v66 = (char *)v56;
                }
                memmove_0(v53, v48, v32);
                *(_QWORD *)&v54 = (char *)v53 + v32;
                v55 = a1[4];
              }
              if ( &v56 != (void **)v9 )
              {
                v49 = (void *)*v9;
                v33 = a1[6] - (_QWORD)*v9;
                if ( v33 >> 4 > (unsigned __int64)((__int64)(*((_QWORD *)&v57 + 1) - (_QWORD)v66) >> 4) )
                {
                  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Clear_and_reserve_geometric(
                    &v56,
                    v33 >> 4,
                    v11,
                    v19);
                  v34 = v56;
                  v66 = (char *)v56;
                }
                else
                {
                  v34 = v66;
                }
                memmove_0(v34, v49, v33);
                *(_QWORD *)&v57 = &v66[v33];
              }
              v23 = v31;
              v22 = v65;
            }
          }
          v24 = (_QWORD *)v24[5];
          v47 = v24;
        }
        while ( v24 );
        v20 = v53;
      }
      *a1 = v52;
      if ( v5 != (const void **)&v53 )
      {
        v35 = v54 - (_QWORD)v20;
        v36 = (__int64)(v54 - (_QWORD)v20) >> 2;
        if ( v36 > (a1[3] - a1[1]) >> 2 )
        {
          std::vector<unsigned int>::_Clear_and_reserve_geometric(a1 + 1, v36, v11);
          v20 = v53;
        }
        v37 = (char *)*v5;
        memmove_0((void *)*v5, v20, v35);
        a1[2] = (__int64)&v37[v35];
        a1[4] = v55;
      }
      if ( v9 != (const void **)&v56 )
      {
        v38 = v57 - (_QWORD)v66;
        v39 = (__int64)(v57 - (_QWORD)v66) >> 4;
        if ( v39 > (a1[7] - a1[5]) >> 4 )
          std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Clear_and_reserve_geometric(
            a1 + 5,
            v39,
            v11,
            v19);
        v40 = (char *)*v9;
        memmove_0((void *)*v9, v66, v38);
        a1[6] = (__int64)&v40[v38];
      }
      std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(&v56);
      std::vector<unsigned int>::_Tidy(&v53);
    }
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(&v62);
    std::vector<unsigned int>::_Tidy(&Src);
    return 1;
  }
  else
  {
LABEL_52:
    if ( v8 )
    {
      std::_Deallocate<16,0>(v8, (*((_QWORD *)&v63 + 1) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF0uLL);
      v62 = 0LL;
      v63 = 0LL;
    }
    std::vector<unsigned int>::_Tidy(&Src);
    return 0;
  }
}
