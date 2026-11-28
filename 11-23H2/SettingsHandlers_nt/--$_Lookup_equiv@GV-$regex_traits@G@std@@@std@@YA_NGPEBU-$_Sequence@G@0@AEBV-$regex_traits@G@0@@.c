/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800C9878
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800D0430 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CB5E4 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800D28B4 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // bl
  __int128 *v6; // rcx
  __int128 *v7; // r8
  __int64 v8; // rax
  unsigned int i; // esi
  __int128 *v10; // rcx
  __int128 *v11; // r8
  __int64 v12; // rax
  __int128 *v13; // r8
  __int128 *v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-29h] BYREF
  __int64 v17; // [rsp+30h] [rbp-19h]
  unsigned __int64 v18; // [rsp+38h] [rbp-11h]
  __int128 v19; // [rsp+40h] [rbp-9h] BYREF
  __int64 v20; // [rsp+50h] [rbp+7h]
  unsigned __int64 v21; // [rsp+58h] [rbp+Fh]
  _BYTE v22[32]; // [rsp+60h] [rbp+17h] BYREF

  v5 = 0;
  *(_QWORD *)&v19 = 0LL;
  v20 = 0LL;
  v21 = 7LL;
  *(_QWORD *)&v16 = 0LL;
  v17 = 0LL;
  v18 = 7LL;
  std::wstring::push_back(&v16, a1);
  v6 = &v16;
  if ( v18 >= 8 )
    v6 = (__int128 *)v16;
  v7 = &v16;
  if ( v18 >= 8 )
    v7 = (__int128 *)v16;
  v8 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v22,
         v7,
         (char *)v6 + 2 * v17);
  std::wstring::operator=(&v16, v8);
  std::wstring::_Tidy_deallocate((__int64)v22);
LABEL_6:
  if ( a2 )
  {
    for ( i = 0; ; i += *a2 )
    {
      if ( i >= a2[3] )
      {
        a2 = (unsigned int *)*((_QWORD *)a2 + 3);
        goto LABEL_6;
      }
      std::wstring::assign((char *)&v19, (const void *)(*((_QWORD *)a2 + 2) + 2LL * i), *a2);
      v10 = &v19;
      if ( v21 >= 8 )
        v10 = (__int128 *)v19;
      v11 = &v19;
      if ( v21 >= 8 )
        v11 = (__int128 *)v19;
      v12 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
              a3,
              v22,
              v11,
              (char *)v10 + 2 * v20);
      std::wstring::operator=(&v19, v12);
      std::wstring::_Tidy_deallocate((__int64)v22);
      v13 = &v16;
      if ( v18 >= 8 )
        v13 = (__int128 *)v16;
      v14 = &v19;
      if ( v21 >= 8 )
        v14 = (__int128 *)v19;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, v20, (__int64)v13, v17) )
        break;
    }
    v5 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)&v16);
  std::wstring::_Tidy_deallocate((__int64)&v19);
  return v5;
}
