/*
 * XREFs of ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800C8768
 * Callers:
 *     ?scan@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AW4token_type@123@XZ @ 0x1800C7FF0 (-scan@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800C35B4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800C8E10 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180197600 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180197600.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180197A68 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::lexer::fill_line_buffer(
        __int64 *a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // rbp
  _BYTE *v5; // rdi
  _BYTE *v6; // rax
  __int64 v7; // rax
  void *v8; // rcx
  _BYTE *result; // rax
  unsigned __int64 v10; // r8
  char *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rax
  size_t v17; // r8
  char *v18[4]; // [rsp+20h] [rbp-68h] BYREF
  char *v19[4]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[6] - a1[5];
  v3 = (a1[7] - a1[6]) & -(__int64)(a1[7] != 0);
  v4 = a1[8] - a1[6];
  if ( !*a1 || std::ios_base::eof((std::ios_base *)(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL))) )
  {
    v5 = a1 + 1;
    v6 = a1 + 1;
    if ( (unsigned __int64)a1[4] >= 0x10 )
      v6 = *(_BYTE **)v5;
    a1[3] = 0LL;
    *v6 = 0;
    v7 = a1[6];
    for ( a1[8] = v7; ; v7 = a1[8] )
    {
      v8 = a1 + 1;
      if ( v7 == a1[9] )
        break;
      std::string::append(v8, 1uLL, *(_BYTE *)a1[8]++);
    }
    std::string::append(v8, 5uLL, 0);
  }
  else
  {
    v5 = a1 + 1;
    std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)(a1 + 1), 0LL);
    v10 = a1[3];
    if ( v10 < v2 )
      v2 = a1[3];
    v11 = (char *)(a1 + 1);
    if ( (unsigned __int64)a1[4] >= 0x10 )
      v11 = *(char **)v5;
    v12 = v10 - v2;
    a1[3] = v12;
    memmove_0(v11, &v11[v2], v12 + 1);
    v18[2] = 0LL;
    v18[3] = (char *)15;
    LOBYTE(v18[0]) = 0;
    v13 = *a1;
    LOBYTE(v14) = 10;
    LOBYTE(v15) = std::ios::widen(*a1 + *(int *)(*(_QWORD *)*a1 + 4LL), v14);
    std::getline<char,std::char_traits<char>,std::allocator<char>>(v13, v18, v15);
    v16 = (_QWORD *)std::operator+<char>(v19);
    v17 = v16[2];
    if ( v16[3] >= 0x10uLL )
      v16 = (_QWORD *)*v16;
    std::string::append(a1 + 1, v16, v17);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v19);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v18);
  }
  if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
    v5 = *(_BYTE **)v5;
  a1[5] = (__int64)v5;
  a1[6] = (__int64)v5;
  a1[7] = (__int64)&v5[v3];
  result = &v5[v4];
  a1[8] = (__int64)&v5[v4];
  a1[9] = (__int64)&v5[a1[3]];
  return result;
}
