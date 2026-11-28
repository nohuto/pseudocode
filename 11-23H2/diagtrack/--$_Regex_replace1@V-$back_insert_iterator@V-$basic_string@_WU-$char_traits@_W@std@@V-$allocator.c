/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18014588C
 * Callers:
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x1801457BC (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800D07FC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180145A48 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Copy_unchecked@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@PEB_W0V10@@Z @ 0x180145BB0 (--$_Copy_unchecked@PEB_WV-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18033927C (--$_Format_default@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@.c)
 *     ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18033948C (--$_Format_sed@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,wchar_t const *,std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v7; // rdi
  int v10; // r15d
  _QWORD *v11; // r13
  _QWORD *v12; // rax
  __int64 *v13; // r8
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-81h]
  __int16 v23; // [rsp+28h] [rbp-79h]
  char v24; // [rsp+30h] [rbp-71h] BYREF
  __int64 v25; // [rsp+40h] [rbp-61h] BYREF
  char v26; // [rsp+48h] [rbp-59h]
  __int128 v27; // [rsp+50h] [rbp-51h]
  __int128 v28; // [rsp+60h] [rbp-41h]
  __int64 v29; // [rsp+70h] [rbp-31h]
  char v30; // [rsp+78h] [rbp-29h]
  __int128 v31; // [rsp+80h] [rbp-21h]
  char v32; // [rsp+90h] [rbp-11h]
  _QWORD v33[2]; // [rsp+98h] [rbp-9h] BYREF
  char v34; // [rsp+A8h] [rbp+7h]
  char v35; // [rsp+F0h] [rbp+4Fh] BYREF
  char v36; // [rsp+100h] [rbp+5Fh] BYREF

  v7 = a3;
  v25 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  v33[0] = 0LL;
  v33[1] = 0LL;
  v34 = 0;
  v10 = 0;
  if ( (unsigned __int8)std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                          a3,
                          a4,
                          (unsigned int)&v25,
                          a5,
                          0,
                          a3) )
  {
    v11 = a6;
    do
    {
      std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(
        &v35,
        *((_QWORD *)&v28 + 1),
        v29,
        a2);
      v12 = std::wstring::c_str(v11);
      v22 = (__int64)v12 + 2 * v11[2];
      v14 = *v13;
      if ( (v10 & 0x400) != 0 )
        v15 = (__int64 *)std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v36,
                           (unsigned int)&v25,
                           v14,
                           (_DWORD)v12,
                           v22);
      else
        v15 = (__int64 *)std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
                           (unsigned int)&v24,
                           (unsigned int)&v25,
                           v14,
                           (_DWORD)v12,
                           v22,
                           v23);
      a2 = *v15;
      v16 = (__int64 *)v27;
      v17 = v33;
      if ( *((_QWORD *)&v27 + 1) != (_QWORD)v27 )
        v17 = (_QWORD *)v27;
      v7 = v17[1];
      if ( v7 == a4 )
        break;
      if ( *((_QWORD *)&v27 + 1) == (_QWORD)v27 )
      {
        v16 = v33;
        v18 = v33;
      }
      else
      {
        v18 = (_QWORD *)v27;
      }
      v19 = *v16;
      if ( v19 != v18[1] )
        v10 |= 0x100u;
      v20 = 0x2000;
      if ( v19 != v18[1] )
        v20 = 0;
    }
    while ( (unsigned __int8)std::_Regex_search2<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                               v7,
                               a4,
                               (unsigned int)&v25,
                               a5,
                               v10 | (unsigned int)v20,
                               v7) );
  }
  *a1 = *(_QWORD *)std::_Copy_unchecked<wchar_t const *,std::back_insert_iterator<std::wstring>>(&v35, v7, a4, a2);
  if ( (_QWORD)v27 )
    std::_Deallocate<16,0>((char *)v27, 8 * ((__int64)(v28 - v27) >> 3));
  return a1;
}
