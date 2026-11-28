/*
 * XREFs of ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x1800D4568
 * Callers:
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800D4D98 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     _o_ceilf_0 @ 0x18000FEF8 (_o_ceilf_0.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1800D5860 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800D5860.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::emplace<std::pair<std::wstring,std::wstring>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  char *v5; // rsi
  char *v6; // r15
  char *v7; // r8
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // r14
  unsigned __int64 v13; // rcx
  float v14; // xmm0_4
  unsigned __int64 v15; // rdi
  float v16; // xmm2_4
  float v17; // xmm0_4
  unsigned __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 *v21; // rdi
  __int64 *v22; // r11
  _QWORD *v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r8

  if ( qword_180348990 == 0x333333333333333LL )
    std::_Xlength_error("unordered_map/set too long");
  v5 = (char *)operator new(0x50uLL);
  v6 = v5 + 16;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 5) = 0LL;
  *((_OWORD *)v5 + 1) = *(_OWORD *)a3;
  *((_OWORD *)v5 + 2) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *((_QWORD *)v5 + 8) = 0LL;
  *((_QWORD *)v5 + 9) = 0LL;
  *((_OWORD *)v5 + 3) = *(_OWORD *)(a3 + 32);
  *((_OWORD *)v5 + 4) = *(_OWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 7LL;
  *(_WORD *)(a3 + 32) = 0;
  v7 = v5 + 16;
  v8 = 8LL;
  if ( *((_QWORD *)v5 + 5) >= 8uLL )
    v7 = *(char **)v6;
  v9 = 0xCBF29CE484222325uLL;
  v10 = 0LL;
  v11 = 2LL * *((_QWORD *)v5 + 4);
  if ( v11 )
  {
    do
      v9 = 0x100000001B3LL * ((unsigned __int8)v7[v10++] ^ (unsigned __int64)v9);
    while ( v10 < v11 );
  }
  v12 = qword_180348990;
  v13 = qword_180348990 + 1;
  if ( qword_180348990 + 1 < 0 )
    v14 = (float)(int)(v13 & 1 | (v13 >> 1)) + (float)(int)(v13 & 1 | (v13 >> 1));
  else
    v14 = (float)(int)v13;
  v15 = qword_1803489B8;
  if ( qword_1803489B8 < 0 )
    v16 = (float)(qword_1803489B8 & 1 | (unsigned int)((unsigned __int64)qword_1803489B8 >> 1))
        + (float)(qword_1803489B8 & 1 | (unsigned int)((unsigned __int64)qword_1803489B8 >> 1));
  else
    v16 = (float)(int)qword_1803489B8;
  if ( (float)(v14 / v16) > *(float *)&dword_180348980 )
  {
    v17 = o_ceilf_0(v14 / *(float *)&dword_180348980);
    v18 = 0LL;
    if ( v17 >= 9.223372e18 )
    {
      v17 = v17 - 9.223372e18;
      if ( v17 < 9.223372e18 )
        v18 = 0x8000000000000000uLL;
    }
    if ( v18 + (unsigned int)(int)v17 > 8 )
      v8 = v18 + (unsigned int)(int)v17;
    if ( v15 < v8 )
    {
      if ( v15 >= 0x200 || (v15 *= 8LL, v15 < v8) )
        v15 = v8;
    }
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Forced_rehash(
      v18,
      v15);
    v12 = qword_180348990;
  }
  v19 = *(_QWORD *)(qword_180348998 + 16 * (qword_1803489B0 & v9) + 8);
  v20 = qword_180348988;
  if ( v19 != qword_180348988 )
  {
    v21 = *(__int64 **)(qword_180348998 + 16 * (qword_1803489B0 & v9));
    while ( !std::operator==<unsigned short>(v6, (_QWORD *)(v19 + 16)) )
    {
      if ( v22 == v21 )
      {
        v20 = (__int64)v22;
        goto LABEL_31;
      }
      v19 = v22[1];
    }
    v20 = *v22;
  }
LABEL_31:
  v23 = *(_QWORD **)(v20 + 8);
  qword_180348990 = v12 + 1;
  *(_QWORD *)v5 = v20;
  *((_QWORD *)v5 + 1) = v23;
  *v23 = v5;
  *(_QWORD *)(v20 + 8) = v5;
  v24 = 2 * (qword_1803489B0 & v9);
  v25 = qword_180348998;
  v26 = *(_QWORD *)(qword_180348998 + 8 * v24);
  if ( v26 == qword_180348988 )
  {
    *(_QWORD *)(qword_180348998 + 8 * v24) = v5;
LABEL_36:
    *(_QWORD *)(v25 + 8 * v24 + 8) = v5;
    goto LABEL_37;
  }
  if ( v26 == v20 )
  {
    *(_QWORD *)(qword_180348998 + 8 * v24) = v5;
  }
  else if ( *(_QWORD **)(qword_180348998 + 8 * v24 + 8) == v23 )
  {
    goto LABEL_36;
  }
LABEL_37:
  *a2 = v5;
  return a2;
}
