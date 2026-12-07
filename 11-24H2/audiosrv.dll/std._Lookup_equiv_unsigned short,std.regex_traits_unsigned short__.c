/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z
 * Callers:
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z
 * Callees:
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEAAPEAGXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 *a3)
{
  char v5; // di
  _BYTE *v6; // rax
  _QWORD *v7; // rax
  unsigned int v8; // esi
  _BYTE *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int16 *v13; // rdx
  __int128 v15; // [rsp+20h] [rbp-29h] BYREF
  __m128i v16; // [rsp+30h] [rbp-19h]
  __int128 v17; // [rsp+40h] [rbp-9h] BYREF
  __m128i si128; // [rsp+50h] [rbp+7h]
  _QWORD v19[4]; // [rsp+60h] [rbp+17h] BYREF

  v17 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v5 = 0;
  LOWORD(v17) = 0;
  v15 = 0LL;
  v16 = si128;
  LOWORD(v15) = 0;
  std::wstring::push_back((__int64)&v15, a1);
  v6 = (_BYTE *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)&v15);
  v7 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v19,
         v6,
         &v6[2 * v16.m128i_i64[0]]);
  std::wstring::operator=(&v15, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v19);
  while ( a2 )
  {
    v8 = 0;
    if ( a2[3] )
    {
      while ( 1 )
      {
        std::wstring::assign((__int64)&v17, (const void *)(*((_QWORD *)a2 + 2) + 2LL * v8), *a2);
        v9 = (_BYTE *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)&v17);
        v10 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
                a3,
                v19,
                v9,
                &v9[2 * si128.m128i_i64[0]]);
        std::wstring::operator=(&v17, (__int64)v10);
        std::wstring::_Tidy_deallocate((__int64)v19);
        v11 = std::wstring::c_str((__int64)&v15);
        v12 = std::wstring::c_str((__int64)&v17, v11);
        if ( si128.m128i_i64[0] == v16.m128i_i64[0]
          && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v12, v13, si128.m128i_i64[0]) )
        {
          break;
        }
        v8 += *a2;
        if ( v8 >= a2[3] )
        {
          goto LABEL_6;
        }
      }
      v5 = 1;
      break;
    }
LABEL_6:
    a2 = (unsigned int *)*((_QWORD *)a2 + 3);
  }
  std::wstring::_Tidy_deallocate((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  return v5;
}
