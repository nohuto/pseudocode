/*
 * XREFs of ??$construct@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x180030834
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x1802A57D8 (--$_Emplace_hint@AEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@s.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B934 (-_Xlen_string@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802AE6A8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>::construct<std::pair<std::string const,std::string>,std::pair<std::string,std::string> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v6; // rdi
  unsigned __int64 v7; // r14
  _OWORD *v8; // r12
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  size_t v11; // rax
  void *v12; // rax
  void *v13; // rcx
  _QWORD *v14; // rax
  size_t v15; // rcx
  _QWORD *v16; // r14
  unsigned __int64 v17; // rbp
  size_t v18; // rax
  void *v19; // rax
  __int64 v20; // rcx
  size_t v21; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  *(_OWORD *)a2 = 0LL;
  v6 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v7 = *(_QWORD *)(a3 + 16);
  v8 = (_OWORD *)a3;
  if ( *(_QWORD *)(a3 + 24) > 0xFuLL )
    v8 = *(_OWORD **)a3;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(a2 + 24) = 15LL;
  if ( v7 <= 0xF )
  {
    *(_QWORD *)(a2 + 16) = v7;
    *(_OWORD *)a2 = *v8;
    goto LABEL_21;
  }
  v10 = v7 | 0xF;
  if ( (v7 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v10 < 0x16 )
      v10 = 22LL;
    v15 = v10 + 1;
    if ( v10 + 1 < 0x1000 )
      goto LABEL_17;
    v11 = v10 + 40;
    if ( v10 + 40 < v10 + 1 )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    v11 = 0x8000000000000027uLL;
  }
  v12 = operator new(v11);
  v13 = v12;
  if ( !v12 )
  {
    _o__invalid_parameter_noinfo_noreturn(0LL);
    __debugbreak();
LABEL_17:
    if ( v15 )
      v14 = operator new(v15);
    else
      v14 = 0LL;
    goto LABEL_20;
  }
  v14 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v13;
LABEL_20:
  *(_QWORD *)a2 = v14;
  *(_QWORD *)(a2 + 16) = v7;
  *(_QWORD *)(a2 + 24) = v10;
  result = (_UNKNOWN **)memcpy_0(v14, v8, v7 + 1);
LABEL_21:
  v16 = (_QWORD *)(a3 + 32);
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v17 = *(_QWORD *)(a3 + 48);
  if ( *(_QWORD *)(a3 + 56) > 0xFuLL )
    v16 = (_QWORD *)*v16;
  if ( v17 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(a2 + 56) = 15LL;
  if ( v17 <= 0xF )
  {
    *(_QWORD *)(a2 + 48) = v17;
    *(_OWORD *)(a2 + 32) = *(_OWORD *)v16;
    return result;
  }
  if ( (v17 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v9 = v17 | 0xF;
    if ( (v17 | 0xF) < 0x16 )
      v9 = 22LL;
    v21 = v9 + 1;
    if ( (unsigned __int64)(v9 + 1) < 0x1000 )
      goto LABEL_37;
    v18 = v9 + 40;
    if ( v9 + 40 < (unsigned __int64)(v9 + 1) )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v18 = 0x8000000000000027uLL;
  }
  v19 = operator new(v18);
  if ( !v19 )
  {
    _o__invalid_parameter_noinfo_noreturn(v20);
    __debugbreak();
LABEL_37:
    if ( v21 )
      v6 = operator new(v21);
    goto LABEL_39;
  }
  v6 = (_QWORD *)(((unsigned __int64)v19 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v6 - 1) = v19;
LABEL_39:
  *(_QWORD *)(a2 + 32) = v6;
  *(_QWORD *)(a2 + 48) = v17;
  *(_QWORD *)(a2 + 56) = v9;
  return (_UNKNOWN **)memcpy_0(v6, v16, v17 + 1);
}
