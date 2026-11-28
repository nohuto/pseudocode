/*
 * XREFs of ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x180031D54
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B40 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180031CB0 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180031D00 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180033284 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 *v8; // rsi
  __int64 v9; // r14
  char *v10; // r15
  __int64 *v11; // r10
  __int64 *v12; // rdx
  int v13; // r11d
  __int64 *v14; // rsi
  __int64 *v15; // rdi
  int v16; // r13d
  __int64 *v17; // rax
  char *v18; // rcx
  char *v19; // r8
  unsigned __int64 v20; // rbx
  __int64 v21; // r9
  signed __int64 v22; // rcx
  int v23; // ecx
  _QWORD *v24; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rcx
  signed __int64 v28; // r15
  __int64 *v29; // rax
  __int64 v30; // r9
  __int64 i; // rax
  __int64 v32; // rax
  __int64 *v33; // rdx
  __int64 v34; // rcx
  _QWORD v35[7]; // [rsp+20h] [rbp-38h] BYREF

  v8 = *a1;
  v35[0] = a1;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  v35[1] = v9;
  v10 = (char *)(v9 + 32);
  std::wstring::wstring(v9 + 32, *a3, *a4);
  *(_QWORD *)v9 = v8;
  *(_QWORD *)(v9 + 8) = v8;
  *(_QWORD *)(v9 + 16) = v8;
  *(_WORD *)(v9 + 24) = 0;
  v11 = *a1;
  v12 = (__int64 *)(*a1)[1];
  v13 = 0;
  v14 = *a1;
  v15 = (__int64 *)(v9 + 48);
  v16 = -1;
  if ( !*((_BYTE *)v12 + 25) )
  {
    v17 = (__int64 *)(*a1)[1];
    do
    {
      v12 = v17;
      v18 = (char *)(v17 + 4);
      v19 = (char *)(v9 + 32);
      if ( *(_QWORD *)(v9 + 56) >= 8uLL )
        v19 = *(char **)v10;
      v20 = v17[6];
      if ( (unsigned __int64)v17[7] >= 8 )
        v18 = *(char **)v18;
      v21 = *v15;
      if ( *v15 >= v20 )
        v21 = v17[6];
      if ( v21 )
      {
        v22 = v18 - v19;
        while ( 1 )
        {
          if ( *(_WORD *)&v19[v22] > *(_WORD *)v19 )
          {
            v23 = 1;
            goto LABEL_18;
          }
          if ( *(_WORD *)&v19[v22] < *(_WORD *)v19 )
            break;
          if ( v21 == 1 )
            goto LABEL_10;
          --v21;
          v19 += 2;
        }
        v23 = -1;
LABEL_18:
        if ( v23 < 0 )
        {
LABEL_19:
          v13 = 0;
          v17 = (__int64 *)v17[2];
          continue;
        }
      }
      else
      {
LABEL_10:
        if ( v20 < *v15 )
          goto LABEL_19;
      }
      v13 = 1;
      v14 = v17;
      v17 = (__int64 *)*v17;
    }
    while ( !*((_BYTE *)v17 + 25) );
  }
  if ( !*((_BYTE *)v14 + 25) )
  {
    v24 = v14 + 4;
    v25 = v14[6];
    if ( (unsigned __int64)v14[7] >= 8 )
      v24 = (_QWORD *)*v24;
    if ( *(_QWORD *)(v9 + 56) >= 8uLL )
      v10 = *(char **)v10;
    v26 = *v15;
    if ( v25 < *v15 )
      v26 = v14[6];
    if ( v26 )
    {
      v28 = v10 - (char *)v24;
      while ( *(_WORD *)((char *)v24 + v28) <= *(_WORD *)v24 )
      {
        if ( *(_WORD *)((char *)v24 + v28) < *(_WORD *)v24 )
          goto LABEL_40;
        if ( v26 == 1 )
          goto LABEL_29;
        --v26;
        v24 = (_QWORD *)((char *)v24 + 2);
      }
      v16 = 1;
LABEL_40:
      if ( v16 >= 0 )
        goto LABEL_30;
    }
    else
    {
LABEL_29:
      if ( *v15 >= v25 )
      {
LABEL_30:
        *(_QWORD *)a2 = v14;
        *(_BYTE *)(a2 + 8) = 0;
        std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v35);
        return a2;
      }
    }
  }
  v29 = a1[1];
  if ( v29 == (__int64 *)0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  a1[1] = (__int64 *)((char *)v29 + 1);
  *(_QWORD *)(v9 + 8) = v12;
  if ( v12 != v11 )
  {
    if ( v13 )
    {
      *v12 = v9;
      if ( v12 == (__int64 *)*v11 )
        *v11 = v9;
    }
    else
    {
      v12[2] = v9;
      if ( v12 == (__int64 *)v11[2] )
        v11[2] = v9;
    }
    v30 = v9;
    for ( i = *(_QWORD *)(v9 + 8); ; i = *(_QWORD *)(v30 + 8) )
    {
      if ( *(_BYTE *)(i + 24) )
      {
        *(_BYTE *)(v11[1] + 24) = 1;
        goto LABEL_32;
      }
      v32 = *(_QWORD *)(v30 + 8);
      v33 = *(__int64 **)(v32 + 8);
      v34 = *v33;
      if ( v32 == *v33 )
      {
        v34 = v33[2];
        if ( !*(_BYTE *)(v34 + 24) )
          goto LABEL_64;
        if ( v30 == *(_QWORD *)(v32 + 16) )
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Lrotate(
            (__int64)a1,
            v32);
        *(_BYTE *)(*(_QWORD *)(v30 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(*(_QWORD *)(v30 + 8) + 8LL));
      }
      else
      {
        if ( !*(_BYTE *)(v34 + 24) )
        {
LABEL_64:
          *(_BYTE *)(v32 + 24) = 1;
          *(_BYTE *)(v34 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL) = 0;
          v30 = *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL);
          continue;
        }
        if ( v30 == *(_QWORD *)v32 )
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v32);
        *(_BYTE *)(*(_QWORD *)(v30 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Lrotate(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL));
      }
    }
  }
  *v11 = v9;
  v11[1] = v9;
  v11[2] = v9;
  *(_BYTE *)(v9 + 24) = 1;
LABEL_32:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
