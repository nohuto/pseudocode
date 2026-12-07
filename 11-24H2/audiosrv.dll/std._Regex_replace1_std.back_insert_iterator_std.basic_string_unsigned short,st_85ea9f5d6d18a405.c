/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z
 * Callers:
 *     ??$regex_replace@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@V?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBGPEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEBG0V10@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Format_default@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z
 *     ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z
 *     ??$_Regex_search2@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,unsigned short const *,std::regex_traits<unsigned short>,unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 *a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 *a5,
        __int64 a6)
{
  unsigned __int16 *v7; // rsi
  int v10; // r12d
  __int64 v11; // r13
  __int64 *v12; // rax
  __int64 v13; // rdx
  unsigned __int16 *v14; // r9
  __int64 *v15; // r8
  __int64 v16; // r8
  __int64 *v17; // rax
  char *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  int v21; // eax
  unsigned __int16 *v23; // [rsp+20h] [rbp-81h]
  __int16 v24; // [rsp+28h] [rbp-79h]
  __int64 v25; // [rsp+30h] [rbp-71h] BYREF
  __int64 v26; // [rsp+40h] [rbp-61h] BYREF
  char v27; // [rsp+48h] [rbp-59h]
  __int128 v28; // [rsp+50h] [rbp-51h]
  __int128 v29; // [rsp+60h] [rbp-41h]
  unsigned __int16 *v30; // [rsp+70h] [rbp-31h]
  char v31; // [rsp+78h] [rbp-29h]
  __int128 v32; // [rsp+80h] [rbp-21h]
  char v33; // [rsp+90h] [rbp-11h]
  _QWORD v34[2]; // [rsp+98h] [rbp-9h] BYREF
  char v35; // [rsp+A8h] [rbp+7h]
  __int64 v36; // [rsp+F0h] [rbp+4Fh] BYREF
  __int64 v37; // [rsp+100h] [rbp+5Fh] BYREF

  v7 = a3;
  v26 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  v34[0] = 0LL;
  v34[1] = 0LL;
  v35 = 0;
  v10 = 0;
  if ( std::_Regex_search2<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
         a3,
         a4,
         (__int64)&v26,
         a5,
         0,
         (__int64)a3) )
  {
    v11 = a6;
    while ( 1 )
    {
      v12 = std::_Copy_unchecked<unsigned short const *,unsigned short const *,std::back_insert_iterator<std::wstring>>(
              &v36,
              *((unsigned __int16 **)&v29 + 1),
              v30,
              a2);
      v14 = (unsigned __int16 *)std::wstring::c_str(v11, v13, v12);
      v23 = &v14[*(_QWORD *)(v11 + 16)];
      v16 = *v15;
      if ( (v10 & 0x400) != 0 )
      {
        v17 = std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                &v37,
                (__int64)&v26,
                v16,
                v14,
                v23);
      }
      else
      {
        v17 = std::_Format_default<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
                &v25,
                &v26,
                v16,
                v14,
                v23,
                v24);
      }
      a2 = *v17;
      v18 = (char *)v28;
      v19 = v34;
      if ( (*((_QWORD *)&v28 + 1) - (_QWORD)v28) / 24LL )
      {
        v19 = (_QWORD *)v28;
      }
      v7 = (unsigned __int16 *)v19[1];
      if ( v7 == a4 )
      {
        break;
      }
      if ( (*((_QWORD *)&v28 + 1) - (_QWORD)v28) / 24LL )
      {
        v20 = (_QWORD *)v28;
      }
      else
      {
        v18 = (char *)v34;
        v20 = v34;
      }
      if ( *(_QWORD *)v18 != v20[1] )
      {
        v10 |= 0x100u;
      }
      v21 = 0x2000;
      if ( *(_QWORD *)v18 != v20[1] )
      {
        v21 = 0;
      }
      if ( !std::_Regex_search2<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
              v7,
              a4,
              (__int64)&v26,
              a5,
              v10 | v21,
              (__int64)v7) )
      {
        goto LABEL_17;
      }
    }
  }
  else
  {
LABEL_17:
    v18 = (char *)v28;
  }
  *a1 = *std::_Copy_unchecked<unsigned short const *,unsigned short const *,std::back_insert_iterator<std::wstring>>(
           &v36,
           v7,
           a4,
           a2);
  if ( v18 )
  {
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(24 * (((_QWORD)v29 - (_QWORD)v18) / 24LL)));
  }
  return a1;
}
