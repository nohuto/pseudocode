/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800D21F0
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800D25BC (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CC078 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CDD74 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v3; // bl
  int v6; // r12d
  __int64 v7; // rbx
  int v8; // eax
  char v9; // r13
  __int64 v10; // rdi
  int v11; // eax
  char **v12; // r15
  __int64 v13; // rax
  void *v14; // r9
  unsigned __int64 v15; // rcx
  char *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v20; // rax
  char *v21; // rax
  __int64 v22; // rbx
  __int64 *v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-69h] BYREF
  void *Src; // [rsp+28h] [rbp-61h] BYREF
  __int64 v26; // [rsp+30h] [rbp-59h]
  __int64 v27; // [rsp+38h] [rbp-51h]
  __int64 v28; // [rsp+40h] [rbp-49h]
  char *v29; // [rsp+48h] [rbp-41h]
  __int128 v30; // [rsp+50h] [rbp-39h]
  __int64 v31; // [rsp+60h] [rbp-29h] BYREF
  char *v32; // [rsp+68h] [rbp-21h]
  __int128 v33; // [rsp+70h] [rbp-19h]
  char *v34; // [rsp+88h] [rbp-1h]
  __int128 v35; // [rsp+90h] [rbp+7h]
  __int64 v36; // [rsp+F0h] [rbp+67h]
  __int64 v37; // [rsp+F0h] [rbp+67h]
  unsigned __int64 v38; // [rsp+F8h] [rbp+6Fh]
  void *v40; // [rsp+108h] [rbp+7Fh]

  v3 = a3;
  v6 = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v24,
    a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_8:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      &v31,
      a1);
    v9 = 0;
    v10 = *a1;
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_11;
    if ( v3 )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        &v31,
        a1);
      v9 = 1;
LABEL_11:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v11 = v6++;
          if ( v11 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *a1 = v10;
        v12 = (char **)(a1 + 1);
        if ( a1 + 1 != (__int64 *)&Src )
        {
          v13 = v26;
          v36 = v26;
          v14 = Src;
          v40 = Src;
          v15 = (v26 - (__int64)Src) >> 2;
          v16 = *v12;
          v17 = (a1[3] - a1[1]) >> 2;
          if ( v15 > v17 )
          {
            if ( v15 > 0x3FFFFFFFFFFFFFFFLL )
              std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
            v18 = v17 >> 1;
            if ( v17 <= 0x3FFFFFFFFFFFFFFFLL - (v17 >> 1) )
            {
              v20 = v17 + v18;
              if ( v17 + v18 < v15 )
                v20 = (v26 - (__int64)Src) >> 2;
              v38 = v20;
            }
            else
            {
              v38 = 0x3FFFFFFFFFFFFFFFLL;
            }
            if ( v16 )
            {
              std::_Deallocate<16,0>(v16, 4 * v17);
              *v12 = 0LL;
              a1[2] = 0LL;
              a1[3] = 0LL;
            }
            if ( v38 > 0x3FFFFFFFFFFFFFFFLL )
              __scrt_throw_std_bad_array_new_length();
            v21 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(4 * v38);
            *v12 = v21;
            a1[2] = (__int64)v21;
            a1[3] = (__int64)&v21[4 * v38];
            v16 = *v12;
            v13 = v36;
            v14 = v40;
          }
          v37 = v13 - (_QWORD)v14;
          memmove_0(v16, v14, v13 - (_QWORD)v14);
          a1[2] = (__int64)&v16[v37];
          a1[4] = v28;
        }
        if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v22 = *a1;
        if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_37;
          std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
            &v31,
            a1);
          v9 = 1;
        }
        if ( v10 == v22 )
          break;
        v10 = v22;
      }
      v23 = &v24;
      if ( v9 )
        v23 = &v31;
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        v23);
      if ( v34 )
      {
        std::_Deallocate<16,0>(v34, (*((_QWORD *)&v35 + 1) - (_QWORD)v34) & 0xFFFFFFFFFFFFFFF0uLL);
        v34 = 0LL;
        v35 = 0LL;
      }
      if ( v32 )
      {
        std::_Deallocate<16,0>(v32, (*((_QWORD *)&v33 + 1) - (_QWORD)v32) & 0xFFFFFFFFFFFFFFFCuLL);
        v32 = 0LL;
        v33 = 0LL;
      }
      if ( v29 )
      {
        std::_Deallocate<16,0>(v29, (*((_QWORD *)&v30 + 1) - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF0uLL);
        v29 = 0LL;
        v30 = 0LL;
      }
      if ( Src )
        std::_Deallocate<16,0>((char *)Src, (v27 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFFCuLL);
      return v9;
    }
    else
    {
LABEL_37:
      if ( v34 )
      {
        std::_Deallocate<16,0>(v34, (*((_QWORD *)&v35 + 1) - (_QWORD)v34) & 0xFFFFFFFFFFFFFFF0uLL);
        v34 = 0LL;
        v35 = 0LL;
      }
      if ( v32 )
      {
        std::_Deallocate<16,0>(v32, (*((_QWORD *)&v33 + 1) - (_QWORD)v32) & 0xFFFFFFFFFFFFFFFCuLL);
        v32 = 0LL;
        v33 = 0LL;
      }
      if ( v29 )
      {
        std::_Deallocate<16,0>(v29, (*((_QWORD *)&v30 + 1) - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF0uLL);
        v29 = 0LL;
        v30 = 0LL;
      }
      if ( Src )
        std::_Deallocate<16,0>((char *)Src, (v27 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFFCuLL);
      return 1;
    }
  }
  else
  {
    v7 = *a1;
    while ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
    {
      v8 = *(_DWORD *)(a2 + 32);
      if ( v7 == *a1 )
        v6 = v8 - 1;
      ++v6;
      v7 = *a1;
      if ( v6 >= v8 )
      {
        v3 = a3;
        goto LABEL_8;
      }
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      &v24);
    if ( v29 )
    {
      std::_Deallocate<16,0>(v29, (*((_QWORD *)&v30 + 1) - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF0uLL);
      v29 = 0LL;
      v30 = 0LL;
    }
    if ( Src )
      std::_Deallocate<16,0>((char *)Src, (v27 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFFCuLL);
    return 0;
  }
}
