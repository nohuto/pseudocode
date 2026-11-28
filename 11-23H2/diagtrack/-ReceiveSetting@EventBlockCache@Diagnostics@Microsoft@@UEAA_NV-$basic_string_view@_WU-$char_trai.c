/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800A1220
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18006DF40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A19E0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800A1E00 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@AEB_K_K@Z @ 0x1800CAB80 (--$_Find_last@_K@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800DC338 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@AEA_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x1801CCF08 (--$emplace@AEA_K@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventBlockCache::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8
  unsigned __int64 v10; // xmm0_8
  __int64 v11; // r8
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r8
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // xmm0_8
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r11
  __int16 v20; // dx
  __int16 v21; // cx
  char v22; // dl
  char v23; // cl
  int v24; // ebx
  unsigned __int64 v25; // r14
  __int64 v26; // rdi
  unsigned __int64 v27; // r12
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  _QWORD *v31; // r13
  __int64 v32; // r15
  __int64 *v33; // rbx
  __int64 v34; // rdx
  float v35; // xmm0_4
  __int64 v36; // rcx
  float v37; // xmm1_4
  __int64 **v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v43; // rdi
  unsigned __int64 v44; // r14
  unsigned __int64 v45; // xmm0_8
  char *v46; // r15
  unsigned __int64 v47; // xmm0_8
  __int64 v48; // r8
  unsigned __int64 v49; // xmm0_8
  __int64 v50; // r8
  __int64 v51; // rsi
  __int64 v52; // rdx
  __int64 v53; // rcx
  _QWORD *v54; // r15
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rax
  int v59; // eax
  void *Src[2]; // [rsp+20h] [rbp-20h] BYREF
  __m128i v61; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v63; // [rsp+78h] [rbp+38h] BYREF

  v61 = *(__m128i *)&off_1803716D8;
  v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v9 = 8LL;
  if ( v8 <= 8 )
    v9 = v8;
  if ( (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"UTCAllow", v9) || (_DWORD)v8 != v61.m128i_i32[2] )
  {
    v61 = *(__m128i *)&off_180371708;
    v47 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v48 = 8LL;
    if ( v47 <= 8 )
      v48 = v47;
    if ( !(unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"COREHASH", v48) && (_DWORD)v47 == v61.m128i_i32[2] )
    {
      Src[0] = 0LL;
      LODWORD(v63) = 0;
      v61 = *a4;
      v55 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v61, Src, 8LL, &v63);
      if ( v55 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x120,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
          (const char *)(unsigned int)v55);
        return 1;
      }
      v56 = a1 + 344;
    }
    else
    {
      v61 = *(__m128i *)&off_180371718;
      v49 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v50 = 10LL;
      if ( v49 <= 0xA )
        v50 = v49;
      if ( (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"THIRDPARTY", v50) || (_DWORD)v49 != v61.m128i_i32[2] )
        return 0;
      Src[0] = 0LL;
      LODWORD(v63) = 0;
      v61 = *a4;
      v59 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v61, Src, 8LL, &v63);
      if ( v59 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
          (const char *)(unsigned int)v59);
        return 1;
      }
      v56 = a1 + 472;
    }
    Src[0] = (void *)_byteswap_uint64((unsigned __int64)Src[0]);
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 &>(
      v56,
      &v61,
      Src);
    return 0;
  }
  v61 = *(__m128i *)&off_1803716E8;
  v10 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v11 = 12LL;
  if ( v10 <= 0xC )
    v11 = v10;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], L"PATCHVERSION", v11) && (_DWORD)v10 == v61.m128i_i32[2] )
  {
    v43 = a1 + 248;
    *(__m128i *)Src = *a5;
    v44 = *(_QWORD *)(a1 + 272);
    v45 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
    if ( v45 > v44 )
    {
      v51 = 0x7FFFFFFFFFFFFFFELL;
      if ( v45 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlength_error("string too long");
      if ( (v45 | 7) > 0x7FFFFFFFFFFFFFFELL || (v52 = v44 >> 1, v44 > 0x7FFFFFFFFFFFFFFELL - (v44 >> 1)) )
      {
        v53 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v51 = v52 + v44;
        if ( (v45 | 7) >= v52 + v44 )
          v51 = v45 | 7;
        v53 = v51 + 1;
        if ( (unsigned __int64)(v51 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          std::_Throw_bad_array_new_length();
      }
      v54 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v53);
      *(_QWORD *)(v43 + 16) = v45;
      *(_QWORD *)(v43 + 24) = v51;
      memcpy_0(v54, Src[0], 2 * v45);
      *((_WORD *)v54 + v45) = 0;
      if ( v44 >= 8 )
        std::_Deallocate<16,0>(*(char **)v43, 2 * v44 + 2);
      *(_QWORD *)v43 = v54;
    }
    else
    {
      v46 = (char *)(a1 + 248);
      if ( v44 >= 8 )
        v46 = *(char **)v43;
      *(_QWORD *)(v43 + 16) = v45;
      memmove_0(v46, Src[0], 2 * v45);
      *(_WORD *)&v46[2 * v45] = 0;
    }
    return 1;
  }
  v61 = *(__m128i *)&off_1803716F8;
  v12 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v13 = 11LL;
  if ( v12 <= 0xB )
    v13 = v12;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], L"BASEVERSION", v13) && (_DWORD)v12 == v61.m128i_i32[2] )
  {
    std::wstring::assign<std::wstring_view,0>((void **)(a1 + 216), a5);
    return 1;
  }
  else
  {
    v61 = *a5;
    Src[0] = (void *)(Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v61) & 0x3F);
    v14 = 0LL;
    v63 = 0LL;
    v61 = *a4;
    v15 = _mm_srli_si128(v61, 8).m128i_u64[0];
    if ( (v15 & 1) != 0 )
    {
      v24 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EA,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        (const char *)0x80070057LL);
    }
    else if ( (unsigned int)(v15 >> 1) > 8 )
    {
      v24 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x5F0,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
              (const char *)0x7A,
              (unsigned int)Src[0]);
    }
    else
    {
      v16 = 0;
      v17 = 0;
      if ( v15 != 1 )
      {
        v18 = 0LL;
        v19 = v61.m128i_i64[0];
        do
        {
          v20 = *(_WORD *)(v19 + 2LL * (v17 + 1));
          v21 = *(_WORD *)(v19 + 2 * v18);
          if ( (unsigned __int16)(v20 - 48) <= 9u )
          {
            v22 = v20 - 48;
          }
          else if ( (unsigned __int16)(v20 - 65) > 5u )
          {
            if ( (unsigned __int16)(v20 - 97) > 5u )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x72D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x80070057LL,
                (int)Src[0]);
            v22 = v20 - 87;
          }
          else
          {
            v22 = v20 - 55;
          }
          if ( (unsigned __int16)(v21 - 48) <= 9u )
          {
            v23 = v21 - 48;
          }
          else if ( (unsigned __int16)(v21 - 65) > 5u )
          {
            if ( (unsigned __int16)(v21 - 97) > 5u )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x72D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x80070057LL,
                (int)Src[0]);
            v23 = v21 - 87;
          }
          else
          {
            v23 = v21 - 55;
          }
          *((_BYTE *)&v63 + v16++) = v22 | (16 * v23);
          v17 += 2;
          v18 = v17;
        }
        while ( v17 < v15 - 1 );
        v14 = v63;
      }
      v24 = 0;
    }
    if ( v24 >= 0 )
    {
      v25 = _byteswap_uint64(v14);
      v26 = a1 + 152;
      v27 = 0x100000001B3LL
          * (HIBYTE(v25) ^ (0x100000001B3LL
                          * (BYTE6(v25) ^ (0x100000001B3LL
                                         * (BYTE5(v25) ^ (0x100000001B3LL
                                                        * (BYTE4(v25) ^ (0x100000001B3LL
                                                                       * (BYTE3(v25) ^ (0x100000001B3LL
                                                                                      * (BYTE2(v25) ^ (0x100000001B3LL * (BYTE1(v25) ^ (0x100000001B3LL * ((unsigned __int8)v25 ^ 0xCBF29CE484222325uLL)))))))))))))));
      v28 = 2 * (v27 & *(_QWORD *)(a1 + 200));
      v29 = *(_QWORD *)(a1 + 176);
      v30 = *(_QWORD *)(v29 + 16 * (v27 & *(_QWORD *)(a1 + 200)) + 8);
      v31 = (_QWORD *)(a1 + 160);
      v32 = *(_QWORD *)(a1 + 160);
      if ( v30 != v32 )
      {
        while ( v25 != *(_QWORD *)(v30 + 16) )
        {
          if ( v30 == *(_QWORD *)(v29 + 8 * v28) )
          {
            v32 = v30;
            goto LABEL_31;
          }
          v30 = *(_QWORD *)(v30 + 8);
        }
        return 1;
      }
LABEL_31:
      if ( *(_QWORD *)(v26 + 16) == 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("unordered_map/set too long");
      v61 = (__m128i)(unsigned __int64)v31;
      v33 = (__int64 *)operator new(0x20uLL);
      v61.m128i_i64[1] = (__int64)v33;
      v33[2] = v25;
      *((_DWORD *)v33 + 6) = Src[0];
      v34 = *(_QWORD *)(v26 + 16) + 1LL;
      if ( v34 < 0 )
        v35 = (float)(v34 & 1 | (unsigned int)((unsigned __int64)v34 >> 1))
            + (float)(v34 & 1 | (unsigned int)((unsigned __int64)v34 >> 1));
      else
        v35 = (float)(int)v34;
      v36 = *(_QWORD *)(v26 + 56);
      if ( v36 < 0 )
      {
        v57 = *(_QWORD *)(v26 + 56) & 1LL | ((unsigned __int64)v36 >> 1);
        v37 = (float)(int)v57 + (float)(int)v57;
      }
      else
      {
        v37 = (float)(int)v36;
      }
      if ( (float)(v35 / v37) > *(float *)v26 )
      {
        v58 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(
                v26,
                v34);
        std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::_Forced_rehash(
          v26,
          v58);
        v61 = *(__m128i *)std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::_Find_last<unsigned __int64>(
                            v26,
                            Src,
                            v33 + 2,
                            0x100000001B3LL
                          * (HIBYTE(v25) ^ (0x100000001B3LL
                                          * (BYTE6(v25) ^ (0x100000001B3LL
                                                         * (BYTE5(v25) ^ (0x100000001B3LL
                                                                        * (BYTE4(v25) ^ (0x100000001B3LL
                                                                                       * (BYTE3(v25) ^ (0x100000001B3LL * (BYTE2(v25) ^ (0x100000001B3LL * (BYTE1(v25) ^ (0x100000001B3LL * ((unsigned __int8)v25 ^ 0xCBF29CE484222325uLL))))))))))))))));
        v32 = v61.m128i_i64[0];
      }
      v38 = *(__int64 ***)(v32 + 8);
      ++*(_QWORD *)(v26 + 16);
      *v33 = v32;
      v33[1] = (__int64)v38;
      *v38 = v33;
      *(_QWORD *)(v32 + 8) = v33;
      v39 = *(_QWORD *)(v26 + 24);
      v40 = 2 * (v27 & *(_QWORD *)(v26 + 48));
      v41 = *(_QWORD *)(v39 + 16 * (v27 & *(_QWORD *)(v26 + 48)));
      if ( v41 == *v31 )
      {
        *(_QWORD *)(v39 + 16 * (v27 & *(_QWORD *)(v26 + 48))) = v33;
      }
      else
      {
        if ( v41 == v32 )
        {
          *(_QWORD *)(v39 + 16 * (v27 & *(_QWORD *)(v26 + 48))) = v33;
          return 1;
        }
        if ( *(__int64 ***)(v39 + 16 * (v27 & *(_QWORD *)(v26 + 48)) + 8) != v38 )
          return 1;
      }
      *(_QWORD *)(v39 + 8 * v40 + 8) = v33;
      return 1;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)(unsigned int)v24);
    return 1;
  }
}
