/*
 * XREFs of ??$emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1800844C8
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180039810 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@Z @ 0x1800747B8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x180084450 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180086370 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<wchar_t const *,unsigned __int64>(
        __int64 **a1,
        __int64 a2,
        const void **a3,
        unsigned __int64 *a4)
{
  __int64 *v8; // r12
  char v9; // si
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // r15
  unsigned __int64 v14; // rdx
  const void *v15; // r9
  char *v16; // rdi
  __int64 v17; // rbx
  __int64 *v18; // r10
  __int64 *v19; // rcx
  int v20; // edi
  __int64 v21; // rbx
  int v22; // r12d
  __int64 *v23; // rax
  char *v24; // rdx
  char *v25; // r8
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // r9
  signed __int64 v28; // rdx
  int v29; // edx
  _QWORD *v30; // rax
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rdx
  __int64 v35; // r15
  __int64 *v36; // rax
  __int64 v37; // r9
  __int64 i; // rax
  __int64 v39; // rax
  __int64 *v40; // rdx
  __int64 v41; // rcx
  _QWORD v42[7]; // [rsp+20h] [rbp-38h] BYREF

  v8 = *a1;
  v42[0] = a1;
  v9 = 0;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
  v12 = v10;
  v42[1] = v10;
  v13 = v10 + 32;
  v14 = *a4;
  v15 = *a3;
  *(_QWORD *)(v10 + 48) = 0LL;
  *(_QWORD *)(v10 + 56) = 7LL;
  *(_WORD *)(v10 + 32) = 0;
  if ( v14 > *(_QWORD *)(v10 + 56) )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v10 + 32, v14, v11, v15);
  }
  else
  {
    v16 = (char *)(v10 + 32);
    if ( *(_QWORD *)(v10 + 56) >= 8uLL )
      v16 = *(char **)v13;
    *(_QWORD *)(v10 + 48) = v14;
    v17 = 2 * v14;
    memmove_0(v16, v15, 2 * v14);
    *(_WORD *)&v16[v17] = 0;
  }
  *(_QWORD *)v12 = v8;
  *(_QWORD *)(v12 + 8) = v8;
  *(_QWORD *)(v12 + 16) = v8;
  *(_WORD *)(v12 + 24) = 0;
  v18 = *a1;
  v19 = (__int64 *)(*a1)[1];
  v20 = 0;
  v21 = (__int64)*a1;
  v22 = -1;
  if ( !*((_BYTE *)v19 + 25) )
  {
    v23 = (__int64 *)(*a1)[1];
    do
    {
      v19 = v23;
      v24 = (char *)(v23 + 4);
      v25 = (char *)v13;
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        v25 = *(char **)v13;
      v26 = v23[6];
      if ( (unsigned __int64)v23[7] >= 8 )
        v24 = *(char **)v24;
      v27 = *(_QWORD *)(v13 + 16);
      if ( v27 >= v26 )
        v27 = v23[6];
      if ( v27 )
      {
        v28 = v24 - v25;
        while ( 1 )
        {
          if ( *(_WORD *)&v25[v28] < *(_WORD *)v25 )
          {
            v29 = -1;
            goto LABEL_22;
          }
          if ( *(_WORD *)&v25[v28] > *(_WORD *)v25 )
            break;
          if ( v27 == 1 )
            goto LABEL_14;
          --v27;
          v25 += 2;
        }
        v29 = 1;
LABEL_22:
        if ( v29 < 0 )
        {
LABEL_23:
          v20 = 0;
          v23 = (__int64 *)v23[2];
          continue;
        }
      }
      else
      {
LABEL_14:
        if ( v26 < *(_QWORD *)(v13 + 16) )
          goto LABEL_23;
      }
      v20 = 1;
      v21 = (__int64)v23;
      v23 = (__int64 *)*v23;
    }
    while ( !*((_BYTE *)v23 + 25) );
  }
  if ( !*(_BYTE *)(v21 + 25) )
  {
    v30 = (_QWORD *)(v21 + 32);
    v31 = *(_QWORD *)(v21 + 48);
    if ( *(_QWORD *)(v21 + 56) >= 8uLL )
      v30 = (_QWORD *)*v30;
    v32 = *(_QWORD *)(v13 + 16);
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v13 = *(_QWORD *)v13;
    v33 = v32;
    if ( v31 < v32 )
      v33 = *(_QWORD *)(v21 + 48);
    if ( v33 )
    {
      v35 = v13 - (_QWORD)v30;
      while ( *(_WORD *)((char *)v30 + v35) >= *(_WORD *)v30 )
      {
        if ( *(_WORD *)((char *)v30 + v35) > *(_WORD *)v30 )
        {
          v22 = 1;
          break;
        }
        if ( v33 == 1 )
          goto LABEL_33;
        --v33;
        v30 = (_QWORD *)((char *)v30 + 2);
      }
      if ( v22 >= 0 )
        goto LABEL_34;
    }
    else
    {
LABEL_33:
      if ( v32 >= v31 )
      {
LABEL_34:
        std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v42);
        goto LABEL_37;
      }
    }
  }
  v36 = a1[1];
  if ( v36 == (__int64 *)0x3FFFFFFFFFFFFFFLL )
    std::_Throw_tree_length_error();
  a1[1] = (__int64 *)((char *)v36 + 1);
  *(_QWORD *)(v12 + 8) = v19;
  if ( v19 != v18 )
  {
    if ( v20 )
    {
      *v19 = v12;
      if ( v19 == (__int64 *)*v18 )
        *v18 = v12;
    }
    else
    {
      v19[2] = v12;
      if ( v19 == (__int64 *)v18[2] )
        v18[2] = v12;
    }
    v37 = v12;
    for ( i = *(_QWORD *)(v12 + 8); ; i = *(_QWORD *)(v37 + 8) )
    {
      if ( *(_BYTE *)(i + 24) )
      {
        *(_BYTE *)(v18[1] + 24) = 1;
        goto LABEL_36;
      }
      v39 = *(_QWORD *)(v37 + 8);
      v40 = *(__int64 **)(v39 + 8);
      v41 = *v40;
      if ( v39 == *v40 )
      {
        v41 = v40[2];
        if ( !*(_BYTE *)(v41 + 24) )
          goto LABEL_68;
        if ( v37 == *(_QWORD *)(v39 + 16) )
          std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate((__int64)a1, v39);
        *(_BYTE *)(*(_QWORD *)(v37 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Rrotate(
          (__int64)a1,
          *(_QWORD **)(*(_QWORD *)(v37 + 8) + 8LL));
      }
      else
      {
        if ( !*(_BYTE *)(v41 + 24) )
        {
LABEL_68:
          *(_BYTE *)(v39 + 24) = 1;
          *(_BYTE *)(v41 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 24LL) = 0;
          v37 = *(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL);
          continue;
        }
        if ( v37 == *(_QWORD *)v39 )
          std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Rrotate((__int64)a1, (_QWORD *)v39);
        *(_BYTE *)(*(_QWORD *)(v37 + 8) + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL) + 24LL) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v37 + 8) + 8LL));
      }
    }
  }
  *v18 = v12;
  v18[1] = v12;
  v18[2] = v12;
  *(_BYTE *)(v12 + 24) = 1;
LABEL_36:
  v21 = v12;
  v9 = 1;
LABEL_37:
  *(_QWORD *)a2 = v21;
  *(_BYTE *)(a2 + 8) = v9;
  return a2;
}
