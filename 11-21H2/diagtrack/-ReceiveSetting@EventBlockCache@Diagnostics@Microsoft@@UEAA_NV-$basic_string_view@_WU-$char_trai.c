/*
 * XREFs of ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800689A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180069128 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800EEC20 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@PEAX@std@@@1@AEB_K_K@Z @ 0x180111470 (--$_Find_last@_K@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@AEA_K@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@std@@_N@1@AEA_K@Z @ 0x1801C3C6C (--$emplace@AEA_K@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@_KV?$bitset@$05@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801C47F8 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@_KV-$bitset@$05@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventBlockCache::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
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
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  float v36; // xmm0_4
  __int64 v37; // rcx
  float v38; // xmm1_4
  __int64 **v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r8
  _QWORD *v44; // rdi
  unsigned __int64 v45; // r14
  unsigned __int64 v46; // xmm0_8
  void *v47; // r15
  unsigned __int64 v48; // rbx
  __int64 v49; // r8
  __int64 v50; // r8
  unsigned __int64 v51; // rbx
  __int64 v52; // r8
  __int64 v53; // r8
  __int64 v54; // rsi
  unsigned __int64 v55; // rdx
  __int64 size_of; // rax
  void *v57; // r15
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // eax
  void *Src[2]; // [rsp+20h] [rbp-20h] BYREF
  __m128i v63; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v65; // [rsp+78h] [rbp+38h] BYREF

  v63 = *(__m128i *)&off_180332A18;
  v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v9 = v8;
  if ( v8 > 8 )
    v9 = 8LL;
  if ( (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"UTCAllow", v9) || (_DWORD)v8 != v63.m128i_i32[2] )
  {
    v63 = *(__m128i *)&off_180332A50;
    v48 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v49 = v48;
    if ( v48 > 8 )
      v49 = 8LL;
    if ( !(unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"COREHASH", v49) && (_DWORD)v48 == v63.m128i_i32[2] )
    {
      Src[0] = 0LL;
      LODWORD(v65) = 0;
      v63 = *a4;
      v58 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v63, Src, v50, &v65);
      if ( v58 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
          (const char *)(unsigned int)v58,
          (int)Src[0]);
        return 1;
      }
      v59 = a1 + 344;
    }
    else
    {
      v63 = *(__m128i *)&off_180332A60;
      v51 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v52 = v51;
      if ( v51 > 0xA )
        v52 = 10LL;
      if ( (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"THIRDPARTY", v52) || (_DWORD)v51 != v63.m128i_i32[2] )
        return 0;
      Src[0] = 0LL;
      LODWORD(v65) = 0;
      v63 = *a4;
      v61 = Microsoft::Diagnostics::Utils::String::ConvertHexStringToBuffer(&v63, Src, v53, &v65);
      if ( v61 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x11A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
          (const char *)(unsigned int)v61,
          (int)Src[0]);
        return 1;
      }
      v59 = a1 + 472;
    }
    Src[0] = (void *)_byteswap_uint64((unsigned __int64)Src[0]);
    std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::emplace<unsigned __int64 &>(
      v59,
      &v63,
      Src);
    return 0;
  }
  v63 = *(__m128i *)&off_180332A28;
  v10 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v11 = v10;
  if ( v10 > 0xC )
    v11 = 12LL;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], L"PATCHVERSION", v11) && (_DWORD)v10 == v63.m128i_i32[2] )
  {
    v44 = (_QWORD *)(a1 + 248);
    *(__m128i *)Src = *a5;
    v45 = *(_QWORD *)(a1 + 272);
    v46 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
    if ( v46 > v45 )
    {
      v54 = 0x7FFFFFFFFFFFFFFELL;
      if ( v46 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlength_error("string too long");
      if ( (v46 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v55 = v45 >> 1;
        if ( v45 <= 0x7FFFFFFFFFFFFFFELL - (v45 >> 1) )
        {
          v54 = v55 + v45;
          if ( (v46 | 7) >= v55 + v45 )
            v54 = v46 | 7;
        }
      }
      size_of = std::_Get_size_of_n<2>(v54 + 1);
      v57 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v44[2] = v46;
      v44[3] = v54;
      memcpy_0(v57, Src[0], 2 * v46);
      *((_WORD *)v57 + v46) = 0;
      if ( v45 >= 8 )
        std::_Deallocate<16,0>(*v44, 2 * v45 + 2);
      *v44 = v57;
    }
    else
    {
      v47 = (void *)(a1 + 248);
      if ( v45 >= 8 )
        v47 = (void *)*v44;
      v44[2] = v46;
      memmove_0(v47, Src[0], 2 * v46);
      *((_WORD *)v47 + v46) = 0;
    }
    return 1;
  }
  v63 = *(__m128i *)&off_180332A38;
  v12 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v13 = v12;
  if ( v12 > 0xB )
    v13 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], L"BASEVERSION", v13) && (_DWORD)v12 == v63.m128i_i32[2] )
  {
    std::wstring::assign<std::wstring_view,0>((void **)(a1 + 216), a5);
    return 1;
  }
  else
  {
    v63 = *a5;
    Src[0] = (void *)(Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v63) & 0x3F);
    v14 = 0LL;
    v65 = 0LL;
    v63 = *a4;
    v15 = _mm_srli_si128(v63, 8).m128i_u64[0];
    if ( (v15 & 1) != 0 )
    {
      v24 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BA,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
        (const char *)0x80070057LL,
        (int)Src[0]);
    }
    else if ( (unsigned int)(v15 >> 1) > 8 )
    {
      v24 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x4C0,
              (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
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
        v19 = v63.m128i_i64[0];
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
                (void *)0x5FD,
                (int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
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
                (void *)0x5FD,
                (int)"onecore\\Base\\telemetry\\utc\\include\\StringUtils.h",
                (const char *)0x80070057LL,
                (int)Src[0]);
            v23 = v21 - 87;
          }
          else
          {
            v23 = v21 - 55;
          }
          *((_BYTE *)&v65 + v16++) = v22 | (16 * v23);
          v17 += 2;
          v18 = v17;
        }
        while ( v17 < v15 - 1 );
        v14 = v65;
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
                                                                                      * (BYTE2(v25) ^ (0x100000001B3LL * ((0x100000001B3LL * ((unsigned __int8)v25 ^ 0xCBF29CE484222325uLL)) ^ BYTE1(v25))))))))))))));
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
      v63 = (__m128i)(unsigned __int64)v31;
      v33 = (__int64 *)operator new(0x20uLL);
      v63.m128i_i64[1] = (__int64)v33;
      v33[2] = v25;
      *((_DWORD *)v33 + 6) = Src[0];
      v34 = *(_QWORD *)(v26 + 16);
      v35 = v34 + 1;
      if ( v34 + 1 < 0 )
        v36 = (float)(int)(v35 & 1 | (v35 >> 1)) + (float)(int)(v35 & 1 | (v35 >> 1));
      else
        v36 = (float)(int)v35;
      v37 = *(_QWORD *)(v26 + 56);
      if ( v37 < 0 )
      {
        v60 = *(_QWORD *)(v26 + 56) & 1LL | ((unsigned __int64)v37 >> 1);
        v38 = (float)(int)v60 + (float)(int)v60;
      }
      else
      {
        v38 = (float)(int)v37;
      }
      if ( (float)(v36 / v38) > *(float *)v26 )
      {
        std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::_Rehash_for_1(v26);
        v63 = *(__m128i *)std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<6>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<6>>>,0>>::_Find_last<unsigned __int64>(
                            v26,
                            Src,
                            v33 + 2,
                            0x100000001B3LL
                          * (HIBYTE(v25) ^ (0x100000001B3LL
                                          * (BYTE6(v25) ^ (0x100000001B3LL
                                                         * (BYTE5(v25) ^ (0x100000001B3LL
                                                                        * (BYTE4(v25) ^ (0x100000001B3LL
                                                                                       * (BYTE3(v25) ^ (0x100000001B3LL * (BYTE2(v25) ^ (0x100000001B3LL * ((0x100000001B3LL * ((unsigned __int8)v25 ^ 0xCBF29CE484222325uLL)) ^ BYTE1(v25)))))))))))))));
        v34 = *(_QWORD *)(v26 + 16);
        v32 = v63.m128i_i64[0];
      }
      v39 = *(__int64 ***)(v32 + 8);
      *(_QWORD *)(v26 + 16) = v34 + 1;
      *v33 = v32;
      v33[1] = (__int64)v39;
      *v39 = v33;
      *(_QWORD *)(v32 + 8) = v33;
      v40 = *(_QWORD *)(v26 + 24);
      v41 = 2 * (v27 & *(_QWORD *)(v26 + 48));
      v42 = *(_QWORD *)(v40 + 16 * (v27 & *(_QWORD *)(v26 + 48)));
      if ( v42 == *v31 )
      {
        *(_QWORD *)(v40 + 16 * (v27 & *(_QWORD *)(v26 + 48))) = v33;
      }
      else
      {
        if ( v42 == v32 )
        {
          *(_QWORD *)(v40 + 16 * (v27 & *(_QWORD *)(v26 + 48))) = v33;
          return 1;
        }
        if ( *(__int64 ***)(v40 + 16 * (v27 & *(_QWORD *)(v26 + 48)) + 8) != v39 )
          return 1;
      }
      *(_QWORD *)(v40 + 8 * v41 + 8) = v33;
      return 1;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventblockcache.cpp",
      (const char *)(unsigned int)v24,
      (int)Src[0]);
    return 1;
  }
}
