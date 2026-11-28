/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x18004BB8C
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18004C370 (-clear@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800D4814 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800D4814.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18002D210 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // r12
  _QWORD *v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // r10
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r13
  char *v17; // rbx
  _QWORD *v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // r10
  __int64 v24; // rax
  __int64 v25; // r15
  char *v26; // r13
  char *v27; // rbx
  _QWORD *v30; // [rsp+78h] [rbp+10h]
  _QWORD *v31; // [rsp+80h] [rbp+18h]
  char *v32; // [rsp+88h] [rbp+20h]

  if ( a2 != a3 )
  {
    v6 = (_QWORD *)a1[1];
    v7 = a2;
    v8 = a1[3];
    v9 = a2 + 2;
    v10 = (_QWORD *)a2[1];
    v11 = a2[4];
    v31 = v6;
    if ( a2[5] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v12 = 0LL;
    v13 = 0xCBF29CE484222325uLL;
    v14 = 2 * v11;
    if ( v14 )
    {
      do
      {
        v15 = *((unsigned __int8 *)v9 + v12++);
        v13 = 0x100000001B3LL * (v15 ^ v13);
      }
      while ( v12 < v14 );
    }
    v16 = 2 * (v13 & a1[6]);
    v30 = *(_QWORD **)(v8 + 16 * (v13 & a1[6]));
    v32 = *(char **)(v8 + 16 * (v13 & a1[6]) + 8);
    while ( 1 )
    {
      v17 = (char *)v7;
      v7 = (_QWORD *)*v7;
      std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)(v17 + 16));
      std::_Deallocate<16,0>(v17, 0x50uLL);
      v18 = a1;
      --a1[2];
      if ( v17 == v32 )
        break;
      if ( v7 == a3 )
      {
        if ( v30 == a2 )
          *(_QWORD *)(v8 + 8 * v16) = v7;
        goto LABEL_25;
      }
    }
    if ( v30 == a2 )
    {
      *(_QWORD *)(v8 + 8 * v16) = v31;
      v19 = v31;
    }
    else
    {
      v19 = v10;
    }
    *(_QWORD *)(v8 + 8 * v16 + 8) = v19;
    while ( v7 != a3 )
    {
      v20 = v7 + 2;
      if ( v7[5] >= 8uLL )
        v20 = (_QWORD *)*v20;
      v21 = 0LL;
      v22 = 0xCBF29CE484222325uLL;
      v23 = 2LL * v7[4];
      if ( v23 )
      {
        do
        {
          v24 = *((unsigned __int8 *)v20 + v21++);
          v22 = 0x100000001B3LL * (v24 ^ v22);
        }
        while ( v21 < v23 );
        v18 = a1;
      }
      v25 = 2 * (v22 & v18[6]);
      v26 = *(char **)(v8 + 16 * (v22 & v18[6]) + 8);
      while ( 1 )
      {
        v27 = (char *)v7;
        v7 = (_QWORD *)*v7;
        std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)(v27 + 16));
        std::_Deallocate<16,0>(v27, 0x50uLL);
        v18 = a1;
        --a1[2];
        if ( v27 == v26 )
          break;
        if ( v7 == a3 )
        {
          *(_QWORD *)(v8 + 8 * v25) = v7;
          goto LABEL_25;
        }
      }
      *(_QWORD *)(v8 + 8 * v25) = v31;
      *(_QWORD *)(v8 + 8 * v25 + 8) = v31;
    }
LABEL_25:
    *v10 = v7;
    v7[1] = v10;
  }
  return a3;
}
