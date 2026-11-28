/*
 * XREFs of ?_Do_if@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1800D1FDC
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CC078 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CDD74 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D3008 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  __int64 v5; // r14
  __int64 i; // rsi
  __int64 v7; // rdi
  __int64 v8; // [rsp+28h] [rbp-29h] BYREF
  char *v9; // [rsp+30h] [rbp-21h]
  __int64 v10; // [rsp+40h] [rbp-11h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int128 v12; // [rsp+58h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+17h] BYREF
  char *v14; // [rsp+70h] [rbp+1Fh]
  __int128 v15; // [rsp+78h] [rbp+27h]
  char *v16; // [rsp+90h] [rbp+3Fh]
  __int128 v17; // [rsp+98h] [rbp+47h]

  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v8,
    (_QWORD *)a1);
  while ( 1 )
  {
    if ( !a2 )
    {
      if ( v11 )
      {
        std::_Deallocate<16,0>(v11, (*((_QWORD *)&v12 + 1) - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF0uLL);
        v11 = 0LL;
        v12 = 0LL;
      }
      if ( v9 )
        std::_Deallocate<16,0>(v9, (v10 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFFCuLL);
      return 0;
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      (_QWORD *)a1,
      &v8);
    if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                            a1,
                            *(_QWORD *)(a2 + 16)) )
      break;
    a2 = *(_QWORD *)(a2 + 40);
  }
  if ( *(_BYTE *)(a1 + 200) )
  {
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      &v13,
      (_QWORD *)a1);
    v5 = (*(_QWORD *)a1 - v8) >> 1;
    for ( i = *(_QWORD *)(a2 + 40); i; i = *(_QWORD *)(i + 40) )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        (_QWORD *)a1,
        &v8);
      if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                              a1,
                              *(_QWORD *)(i + 16)) )
      {
        v7 = (*(_QWORD *)a1 - v8) >> 1;
        if ( v5 < v7 )
        {
          std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
            &v13,
            (_QWORD *)a1);
          v5 = v7;
        }
      }
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      (_QWORD *)a1,
      &v13);
    if ( v16 )
    {
      std::_Deallocate<16,0>(v16, (*((_QWORD *)&v17 + 1) - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL);
      v16 = 0LL;
      v17 = 0LL;
    }
    if ( v14 )
    {
      std::_Deallocate<16,0>(v14, (*((_QWORD *)&v15 + 1) - (_QWORD)v14) & 0xFFFFFFFFFFFFFFFCuLL);
      v14 = 0LL;
      v15 = 0LL;
    }
  }
  if ( v11 )
  {
    std::_Deallocate<16,0>(v11, (*((_QWORD *)&v12 + 1) - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF0uLL);
    v11 = 0LL;
    v12 = 0LL;
  }
  if ( v9 )
    std::_Deallocate<16,0>(v9, (v10 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFFCuLL);
  return 1;
}
