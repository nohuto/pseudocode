/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D0430
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D16B0 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800C9878 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1800D2774 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x1800D2A5C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // r15
  unsigned __int16 v5; // si
  char v6; // di
  unsigned int *v7; // r10
  __int64 v8; // rbx
  unsigned __int16 *v9; // rcx
  unsigned int i; // r11d
  int v11; // eax
  unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r13
  _WORD *v14; // r12
  unsigned __int16 *v15; // rax
  __int64 v16; // r13
  unsigned __int16 v17; // r8
  unsigned int j; // edx
  __int64 v19; // r9
  __int64 v20; // r9
  bool v21; // zf
  __int64 v22; // rax
  _WORD *v23; // rcx
  _WORD *v24; // rdx
  __int64 v25; // r8
  unsigned int *v26; // rdx

  v2 = (__int64 *)(a1 + 208);
  v5 = **(_WORD **)a1;
  if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
    v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*v2 + 8), v5);
  v6 = 0;
  v7 = *(unsigned int **)(a2 + 32);
  v8 = *(_QWORD *)a1 + 2LL;
  if ( !v7 )
    goto LABEL_18;
  v9 = *(unsigned __int16 **)(a1 + 160);
LABEL_5:
  if ( !v7 )
    goto LABEL_18;
  for ( i = 0; ; i += v11 )
  {
    if ( i >= v7[3] )
    {
      v7 = (unsigned int *)*((_QWORD *)v7 + 3);
      goto LABEL_5;
    }
    v11 = *v7;
    v12 = *(unsigned __int16 **)a1;
    v13 = 0LL;
    if ( *v7 )
    {
      v14 = (_WORD *)(*((_QWORD *)v7 + 2) + 2LL * i);
      do
      {
        v15 = v12++;
        if ( *v15 != *v14 )
          break;
        ++v13;
        ++v14;
      }
      while ( v13 < *v7 );
      v9 = *(unsigned __int16 **)(a1 + 160);
      v11 = *v7;
    }
    if ( v12 == v9 )
      break;
  }
  if ( v9 == *(unsigned __int16 **)a1 )
  {
LABEL_18:
    v16 = *(_QWORD *)(a2 + 56);
    if ( v16 )
    {
      if ( (*(_DWORD *)(a1 + 184) & 0x800) != 0 )
        v17 = std::_Regex_traits<unsigned short>::translate(*v2);
      else
        v17 = v5;
      for ( j = 0; j < *(_DWORD *)(v16 + 4); j += 2 )
      {
        v19 = *(_QWORD *)(v16 + 8);
        if ( *(_WORD *)(v19 + 2LL * j) <= v17 && v17 <= *(_WORD *)(v19 + 2LL * (j + 1)) )
          goto LABEL_40;
      }
    }
    if ( v5 >= 0x100u )
    {
      v22 = *(_QWORD *)(a2 + 48);
      if ( v22 )
      {
        v23 = *(_WORD **)(v22 + 8);
        v24 = &v23[*(unsigned int *)(v22 + 4)];
        while ( v23 != v24 )
        {
          if ( *v23 == v5 )
            goto LABEL_40;
          ++v23;
        }
      }
      v25 = *(unsigned __int16 *)(a2 + 64);
      if ( (_WORD)v25 && (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(*v2, v5, v25) )
        goto LABEL_40;
      v26 = *(unsigned int **)(a2 + 72);
      if ( !v26 )
        goto LABEL_41;
      v21 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v5, v26, *v2) == 0;
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 40);
      if ( !v20 )
        goto LABEL_41;
      v21 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v20)) == 0;
    }
    if ( v21 )
      goto LABEL_41;
    goto LABEL_40;
  }
  v8 = (__int64)v9;
LABEL_40:
  v6 = 1;
LABEL_41:
  if ( v6 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *(_QWORD *)a1 = v8;
  return 1;
}
