/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800D25BC
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CC078 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CDD74 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800D21F0 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  char matched; // r14
  __int64 v10; // rdi
  int v11; // edx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  bool v14; // r12
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  char *v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  char *v21; // [rsp+58h] [rbp-18h]
  __int128 v22; // [rsp+60h] [rbp-10h]
  int v23; // [rsp+A8h] [rbp+38h]

  if ( *(_DWORD *)(a2 + 52) == 1 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
             a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v18,
    a1);
  v10 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v11 = *(_DWORD *)v10;
  v23 = *(_DWORD *)v10;
  v12 = *(_QWORD **)(v10 + 8);
  v17 = v12;
  v13 = *a1;
  v16 = *a1;
  v14 = !a4 || *v12 != v13;
  if ( *(int *)(a2 + 36) >= 0 && *(_DWORD *)(a2 + 36) <= a4 )
    goto LABEL_22;
  if ( a4 >= *(_DWORD *)(a2 + 32) )
  {
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( matched )
        goto LABEL_25;
      if ( v14 )
      {
        std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
          a1,
          &v18);
LABEL_16:
        *(_DWORD *)v10 = a4 + 1;
        *(_QWORD *)(v10 + 8) = &v16;
        v15 = *(_QWORD *)(a2 + 16);
        goto LABEL_23;
      }
LABEL_24:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        &v18);
      goto LABEL_25;
    }
    if ( v14 )
    {
      *(_DWORD *)v10 = a4 + 1;
      *(_QWORD *)(v10 + 8) = &v16;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16));
      v12 = v17;
      v11 = v23;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_24;
    }
    if ( matched )
      goto LABEL_25;
    *(_DWORD *)v10 = v11;
    *(_QWORD *)(v10 + 8) = v12;
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      &v18);
    goto LABEL_22;
  }
  if ( v14 )
    goto LABEL_16;
LABEL_22:
  v15 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_23:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              a1,
              v15);
  if ( !matched )
    goto LABEL_24;
LABEL_25:
  *(_DWORD *)v10 = v23;
  *(_QWORD *)(v10 + 8) = v17;
  if ( v21 )
  {
    std::_Deallocate<16,0>(v21, (*((_QWORD *)&v22 + 1) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF0uLL);
    v21 = 0LL;
    v22 = 0LL;
  }
  if ( v19 )
    std::_Deallocate<16,0>(v19, (v20 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFFCuLL);
  return matched;
}
