/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F616C
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800F6334 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180073138 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180073138.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802CB560 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@_WU-$char_traits@_W_ea_1802CB560.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802CB878 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1802CB878.c)
 */

__int64 __fastcall std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
        __int64 **a1,
        __int64 a2,
        char *a3,
        unsigned __int64 a4)
{
  __int64 *v4; // rbp
  __int64 *v7; // r11
  int v8; // esi
  __int64 *v9; // rax
  int v10; // ecx
  bool v11; // cf
  char *v12; // rcx
  char *v13; // rdx
  unsigned __int64 v14; // rbx
  char *v15; // rax
  unsigned __int64 v16; // r10
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  signed __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  _BYTE v24[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-38h] BYREF
  int v26; // [rsp+48h] [rbp-30h]
  char *v27; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a1;
  v26 = 0;
  v7 = v4;
  v8 = -1;
  v9 = (__int64 *)v4[1];
  v25 = v9;
  while ( !*((_BYTE *)v9 + 25) )
  {
    v11 = *((_QWORD *)a3 + 3) < 8uLL;
    v12 = (char *)(v9 + 4);
    v25 = v9;
    v13 = a3;
    if ( !v11 )
      v13 = *(char **)a3;
    v14 = v9[6];
    if ( (unsigned __int64)v9[7] >= 8 )
      v12 = *(char **)v12;
    a4 = *((_QWORD *)a3 + 2);
    if ( a4 >= v14 )
      a4 = v9[6];
    if ( a4 )
    {
      v20 = v12 - v13;
      while ( 1 )
      {
        if ( *(_WORD *)&v13[v20] < *(_WORD *)v13 )
        {
          v10 = -1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v13[v20] > *(_WORD *)v13 )
          break;
        if ( a4 == 1 )
          goto LABEL_13;
        --a4;
        v13 += 2;
      }
      v10 = 1;
LABEL_3:
      if ( v10 >= 0 )
        goto LABEL_4;
LABEL_14:
      v26 = 0;
      v9 = (__int64 *)v9[2];
    }
    else
    {
LABEL_13:
      if ( v14 < *((_QWORD *)a3 + 2) )
        goto LABEL_14;
LABEL_4:
      v7 = v9;
      v26 = 1;
      v9 = (__int64 *)*v9;
    }
  }
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_38;
  v15 = (char *)(v7 + 4);
  v16 = v7[6];
  if ( (unsigned __int64)v7[7] >= 8 )
    v15 = *(char **)v15;
  v17 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v17 = *(char **)a3;
  v18 = *((_QWORD *)a3 + 2);
  if ( v16 < v18 )
    v18 = v7[6];
  if ( v18 )
  {
    v21 = v17 - v15;
    while ( 1 )
    {
      LODWORD(a4) = *(unsigned __int16 *)v15;
      if ( *(_WORD *)&v15[v21] < (unsigned __int16)a4 )
        break;
      if ( *(_WORD *)&v15[v21] > (unsigned __int16)a4 )
      {
        v8 = 1;
        break;
      }
      if ( v18 == 1 )
        goto LABEL_23;
      --v18;
      v15 += 2;
    }
    if ( v8 < 0 )
      goto LABEL_38;
LABEL_24:
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
LABEL_23:
    if ( *((_QWORD *)a3 + 2) >= v16 )
      goto LABEL_24;
LABEL_38:
    if ( a1[1] == (__int64 *)0x3FFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v27 = a3;
    v22 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>(
            (unsigned int)v24,
            (_DWORD)a1,
            (_DWORD)v4,
            a4,
            (__int64)&v27);
    v23 = *(_QWORD *)(v22 + 8);
    *(_QWORD *)(v22 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>(v24);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v25,
                      v23);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
