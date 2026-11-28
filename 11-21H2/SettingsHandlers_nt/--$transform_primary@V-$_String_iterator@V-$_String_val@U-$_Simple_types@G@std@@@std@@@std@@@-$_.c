/*
 * XREFs of ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800CBBFC
 * Callers:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800C9D64 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Range_construct_or_tidy@PEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator_tag@1@@Z @ 0x1800CADE4 (--$_Range_construct_or_tidy@PEAG@-$vector@GV-$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rsi
  char *v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  __int128 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int128 v14; // [rsp+58h] [rbp-28h] BYREF
  __int128 v15; // [rsp+68h] [rbp-18h]

  v13 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = 7LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    v11 = 0LL;
    v12 = 0LL;
    std::vector<unsigned short>::_Range_construct_or_tidy<unsigned short *>(&v11, a3, a4);
    v7 = (char *)v11;
    v8 = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 1;
    std::ctype<unsigned short>::tolower(a1[1], v11, v11 + 2 * v8);
    (*(void (__fastcall **)(_QWORD, __int128 *, char *, char *))(*(_QWORD *)*a1 + 32LL))(*a1, &v14, v7, &v7[2 * v8]);
    if ( (__int128 *)a2 == &v14 )
    {
      v6 = *((_QWORD *)&v15 + 1);
    }
    else
    {
      v9 = *(_QWORD *)(a2 + 24);
      if ( v9 >= 8 )
        std::_Deallocate<16,0>(*(char **)a2, 2 * v9 + 2);
      *(_OWORD *)a2 = v14;
      *(_OWORD *)(a2 + 16) = v15;
      *(_QWORD *)&v15 = 0LL;
      *((_QWORD *)&v15 + 1) = 7LL;
      LOWORD(v14) = 0;
    }
    if ( v6 >= 8 )
      std::_Deallocate<16,0>((char *)v14, 2 * v6 + 2);
    if ( v7 )
      std::_Deallocate<16,0>(v7, 2 * ((v12 - (__int64)v7) >> 1));
  }
  return a2;
}
