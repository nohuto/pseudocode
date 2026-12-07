/*
 * XREFs of api_alchemy_config::_anonymous_namespace_::specifiers::specifiers_0
 * Callers:
 *     api_alchemy_config::_anonymous_namespace_::GetSpecsForID
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@_N@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?safeSplitPair@stringutils@@YA?AV?$optional@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 *     ?split@stringutils@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall api_alchemy_config::_anonymous_namespace_::specifiers::specifiers_0(__int64 a1, _QWORD *a2)
{
  __int128 *v4; // rdi
  __int64 *v5; // r14
  _QWORD *v6; // rax
  __int64 v7; // r8
  _WORD *v8; // rdx
  char v9; // al
  __int64 v10; // rdi
  __int64 v11; // rsi
  char v12; // al
  __int128 v14; // [rsp+20h] [rbp-E0h] BYREF
  __m128i si128; // [rsp+30h] [rbp-D0h]
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h]
  char v18; // [rsp+60h] [rbp-A0h]
  _QWORD v19[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-50h] BYREF
  char v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+E0h] [rbp-20h]
  char v24[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v25[32]; // [rsp+110h] [rbp+10h] BYREF
  char v26; // [rsp+130h] [rbp+30h]
  _QWORD *v27; // [rsp+140h] [rbp+40h]
  _QWORD v28[4]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v29[4]; // [rsp+168h] [rbp+68h] BYREF

  v23 = a1;
  v27 = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v4 = (__int128 *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_WORD *)(a1 + 32) = 0;
  v5 = (__int64 *)(a1 + 64);
  v28[0] = a1 + 64;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(96LL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *v5 = (__int64)v6;
  stringutils::safeSplitPair((__int64)v20, a2, 59);
  if ( v22 )
  {
    v8 = v20;
    if ( v20[3] >= 8uLL )
    {
      v8 = (_WORD *)v20[0];
    }
    std::wstring::wstring(v28, v8, v7);
    stringutils::safeSplitPair((__int64)&v14, v28, 44);
    std::wstring::_Tidy_deallocate((__int64)v28);
    v9 = v18;
    if ( v18 )
    {
      if ( (__int128 *)a1 != &v14 )
      {
        std::wstring::_Tidy_deallocate(a1);
        *(_OWORD *)a1 = v14;
        *(__m128i *)(a1 + 16) = si128;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v14) = 0;
        v9 = v18;
      }
      if ( !v9 )
      {
        goto LABEL_24;
      }
      if ( v4 != &v16 )
      {
        std::wstring::_Tidy_deallocate((__int64)v4);
        *v4 = v16;
        v4[1] = (__int128)v17;
        v17 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v16) = 0;
      }
      if ( !v22 )
      {
LABEL_24:
        std::_Throw_bad_optional_access();
      }
      stringutils::split(v19, v21, 44);
      v10 = v19[0];
      v11 = v19[1];
      while ( v10 != v11 )
      {
        std::wstring::wstring(v29, v10);
        stringutils::safeSplitPair((__int64)v24, v29, 58);
        v12 = v26;
        if ( v26 )
        {
          std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Emplace<std::wstring &,std::wstring &>(
            v5,
            (__int64)v28,
            v24,
            (__int64)v25);
          v12 = v26;
        }
        if ( v12 )
        {
          std::wstring::_Tidy_deallocate((__int64)v25);
          std::wstring::_Tidy_deallocate((__int64)v24);
        }
        std::wstring::_Tidy_deallocate((__int64)v29);
        v10 += 32LL;
      }
      std::vector<std::wstring>::_Tidy((__int64)v19);
      v9 = v18;
    }
    if ( v9 )
    {
      std::wstring::_Tidy_deallocate((__int64)&v16);
      std::wstring::_Tidy_deallocate((__int64)&v14);
    }
  }
  if ( v22 )
  {
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return a1;
}
