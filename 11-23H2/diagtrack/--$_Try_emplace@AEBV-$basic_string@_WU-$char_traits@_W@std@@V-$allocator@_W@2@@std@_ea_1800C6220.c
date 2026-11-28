/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800C6220
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x180038104 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800333C0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802192FC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@_WU-$char_traits@_W_ea_1802192FC.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18021960C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_18021960C.c)
 */

__int64 __fastcall std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 a4)
{
  __int64 *v4; // r13
  unsigned __int64 *v5; // r11
  __int64 *v9; // rsi
  int v10; // r14d
  __int64 *v11; // rax
  int v12; // ecx
  bool v13; // cf
  char *v14; // rcx
  char *v15; // rdx
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r8
  _QWORD *v18; // rax
  char *v19; // rdx
  unsigned __int64 v20; // rcx
  signed __int64 v22; // rcx
  signed __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rbx
  _BYTE v26[16]; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-48h] BYREF
  int v28; // [rsp+48h] [rbp-40h]
  _QWORD *v29; // [rsp+90h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = a3 + 2;
  v28 = 0;
  v9 = v4;
  v10 = -1;
  v11 = (__int64 *)v4[1];
  v27 = v11;
  while ( !*((_BYTE *)v11 + 25) )
  {
    v13 = a3[3] < 8uLL;
    v14 = (char *)(v11 + 4);
    v27 = v11;
    v15 = (char *)a3;
    if ( !v13 )
      v15 = (char *)*a3;
    v16 = v11[6];
    if ( (unsigned __int64)v11[7] >= 8 )
      v14 = *(char **)v14;
    v17 = *v5;
    if ( *v5 >= v16 )
      v17 = v11[6];
    if ( v17 )
    {
      v22 = v14 - v15;
      while ( 1 )
      {
        LODWORD(a4) = *(unsigned __int16 *)v15;
        if ( *(_WORD *)&v15[v22] > (unsigned __int16)a4 )
        {
          v12 = 1;
          goto LABEL_3;
        }
        if ( *(_WORD *)&v15[v22] < (unsigned __int16)a4 )
          break;
        if ( v17 == 1 )
          goto LABEL_13;
        --v17;
        v15 += 2;
      }
      v12 = -1;
LABEL_3:
      if ( v12 >= 0 )
        goto LABEL_4;
LABEL_14:
      v28 = 0;
      v11 = (__int64 *)v11[2];
    }
    else
    {
LABEL_13:
      if ( v16 < *v5 )
        goto LABEL_14;
LABEL_4:
      v9 = v11;
      v28 = 1;
      v11 = (__int64 *)*v11;
    }
  }
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_38;
  v18 = v9 + 4;
  a4 = v9[6];
  if ( (unsigned __int64)v9[7] >= 8 )
    v18 = (_QWORD *)*v18;
  v19 = (char *)a3;
  if ( a3[3] >= 8uLL )
    v19 = (char *)*a3;
  v20 = *v5;
  if ( a4 < *v5 )
    v20 = v9[6];
  if ( v20 )
  {
    v23 = v19 - (char *)v18;
    while ( *(_WORD *)((char *)v18 + v23) <= *(_WORD *)v18 )
    {
      if ( *(_WORD *)((char *)v18 + v23) < *(_WORD *)v18 )
        goto LABEL_37;
      if ( v20 == 1 )
        goto LABEL_23;
      --v20;
      v18 = (_QWORD *)((char *)v18 + 2);
    }
    v10 = 1;
LABEL_37:
    if ( v10 < 0 )
      goto LABEL_38;
LABEL_24:
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
LABEL_23:
    if ( *v5 >= a4 )
      goto LABEL_24;
LABEL_38:
    if ( a1[1] == (__int64 *)0x3FFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v29 = a3;
    v24 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>(
            (unsigned int)v26,
            (_DWORD)a1,
            (_DWORD)v4,
            a4,
            (__int64)&v29);
    v25 = *(_QWORD *)(v24 + 8);
    *(_QWORD *)(v24 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>>(v26);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v27,
                      v25);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
