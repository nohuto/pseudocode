/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800C9D64
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D1B5C (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CBBFC (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        int *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned int v7; // eax
  __int128 *v8; // rcx
  __int128 *v9; // r8
  __int64 v10; // rdi
  __int128 v12; // [rsp+20h] [rbp-39h] BYREF
  __int128 v13; // [rsp+30h] [rbp-29h]
  __int128 v14; // [rsp+40h] [rbp-19h] BYREF
  __int128 v15; // [rsp+50h] [rbp-9h]
  char *v16[3]; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp+1Fh]

  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  LOWORD(v14) = 0;
  *((_QWORD *)&v13 + 1) = 7LL;
  *(_QWORD *)&v13 = 1LL;
  LODWORD(v12) = a1;
  v5 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v16,
         &v12,
         (char *)&v12 + 2);
  if ( &v12 != (__int128 *)v5 )
  {
    if ( *((_QWORD *)&v13 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)v12, 2LL * *((_QWORD *)&v13 + 1) + 2);
    *(_QWORD *)&v13 = 0LL;
    *((_QWORD *)&v13 + 1) = 7LL;
    LOWORD(v12) = 0;
    v12 = *(_OWORD *)v5;
    v13 = *(_OWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 7LL;
    *(_WORD *)v5 = 0;
  }
  if ( v17 >= 8 )
    std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
  while ( 1 )
  {
    if ( !a2 )
    {
      if ( *((_QWORD *)&v13 + 1) >= 8uLL )
        std::_Deallocate<16,0>((char *)v12, 2LL * *((_QWORD *)&v13 + 1) + 2);
      *(_QWORD *)&v13 = 0LL;
      *((_QWORD *)&v13 + 1) = 7LL;
      LOWORD(v12) = 0;
      if ( *((_QWORD *)&v15 + 1) >= 8uLL )
        std::_Deallocate<16,0>((char *)v14, 2LL * *((_QWORD *)&v15 + 1) + 2);
      return 0;
    }
    v6 = 0;
    if ( a2[3] )
      break;
LABEL_22:
    a2 = (int *)*((_QWORD *)a2 + 3);
  }
  v7 = *a2;
  while ( 1 )
  {
    std::wstring::assign((char **)&v14, (void *)(*((_QWORD *)a2 + 2) + 2LL * v6), v7);
    v8 = &v14;
    if ( *((_QWORD *)&v15 + 1) >= 8uLL )
      v8 = (__int128 *)v14;
    v9 = &v14;
    if ( *((_QWORD *)&v15 + 1) >= 8uLL )
      v9 = (__int128 *)v14;
    v10 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
            a3,
            v16,
            v9,
            (char *)v8 + 2 * v15);
    if ( &v14 != (__int128 *)v10 )
    {
      if ( *((_QWORD *)&v15 + 1) >= 8uLL )
        std::_Deallocate<16,0>((char *)v14, 2LL * *((_QWORD *)&v15 + 1) + 2);
      *(_QWORD *)&v15 = 0LL;
      *((_QWORD *)&v15 + 1) = 7LL;
      LOWORD(v14) = 0;
      v14 = *(_OWORD *)v10;
      v15 = *(_OWORD *)(v10 + 16);
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 7LL;
      *(_WORD *)v10 = 0;
    }
    if ( v17 >= 8 )
      std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
    if ( std::operator==<unsigned short>((char *)&v14, &v12) )
      break;
    v7 = *a2;
    v6 += *a2;
    if ( v6 >= a2[3] )
      goto LABEL_22;
  }
  if ( *((_QWORD *)&v13 + 1) >= 8uLL )
    std::_Deallocate<16,0>((char *)v12, 2LL * *((_QWORD *)&v13 + 1) + 2);
  *(_QWORD *)&v13 = 0LL;
  *((_QWORD *)&v13 + 1) = 7LL;
  LOWORD(v12) = 0;
  if ( *((_QWORD *)&v15 + 1) >= 8uLL )
    std::_Deallocate<16,0>((char *)v14, 2LL * *((_QWORD *)&v15 + 1) + 2);
  return 1;
}
