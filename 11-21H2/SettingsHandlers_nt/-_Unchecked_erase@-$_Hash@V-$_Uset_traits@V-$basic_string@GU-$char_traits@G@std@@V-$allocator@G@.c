/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x18004BED0
 * Callers:
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18004C43C (-clear@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Unchecked_erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r15
  _QWORD *v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // r12
  unsigned __int64 v18; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r9
  __int64 v25; // rax
  _QWORD *v26; // rbp
  _QWORD *v27; // r12
  unsigned __int64 v28; // rdx
  _QWORD *v29; // [rsp+78h] [rbp+10h]
  _QWORD *v30; // [rsp+78h] [rbp+10h]
  _QWORD *v31; // [rsp+80h] [rbp+18h]
  _QWORD *v32; // [rsp+88h] [rbp+20h]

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
    v12 = 0xCBF29CE484222325uLL;
    v13 = 0LL;
    v14 = 2 * v11;
    if ( v14 )
    {
      do
      {
        v15 = *((unsigned __int8 *)v9 + v13++);
        v12 = 0x100000001B3LL * (v15 ^ v12);
      }
      while ( v13 < v14 );
    }
    v16 = 2 * (v12 & a1[6]);
    v29 = *(_QWORD **)(v8 + 16 * (v12 & a1[6]));
    v32 = *(_QWORD **)(v8 + 16 * (v12 & a1[6]) + 8);
    while ( 1 )
    {
      v17 = v7;
      v7 = (_QWORD *)*v7;
      v18 = v17[5];
      if ( v18 >= 8 )
        std::_Deallocate<16,0>((char *)v17[2], 2 * v18 + 2);
      v17[4] = 0LL;
      v17[5] = 7LL;
      *((_WORD *)v17 + 8) = 0;
      std::_Deallocate<16,0>((char *)v17, 0x30uLL);
      --a1[2];
      if ( v17 == v32 )
        break;
      if ( v7 == a3 )
      {
        if ( v29 == a2 )
LABEL_12:
          *(_QWORD *)(v8 + 8 * v16) = v7;
        goto LABEL_13;
      }
    }
    if ( v29 == a2 )
    {
      *(_QWORD *)(v8 + 8 * v16) = v31;
      v20 = v31;
    }
    else
    {
      v20 = v10;
    }
    while ( 1 )
    {
      *(_QWORD *)(v8 + 8 * v16 + 8) = v20;
      if ( v7 == a3 )
        break;
      v21 = v7 + 2;
      if ( v7[5] >= 8uLL )
        v21 = (_QWORD *)*v21;
      v22 = 0xCBF29CE484222325uLL;
      v23 = 0LL;
      v24 = 2LL * v7[4];
      if ( v24 )
      {
        do
        {
          v25 = *((unsigned __int8 *)v21 + v23++);
          v22 = 0x100000001B3LL * (v25 ^ v22);
        }
        while ( v23 < v24 );
      }
      v16 = 2 * (v22 & a1[6]);
      v30 = *(_QWORD **)(v8 + 16 * (v22 & a1[6]) + 8);
      while ( 1 )
      {
        v26 = v7;
        v27 = v7;
        v7 = (_QWORD *)*v7;
        v28 = v26[5];
        if ( v28 >= 8 )
          std::_Deallocate<16,0>((char *)v26[2], 2 * v28 + 2);
        v26[4] = 0LL;
        v26[5] = 7LL;
        *((_WORD *)v26 + 8) = 0;
        std::_Deallocate<16,0>((char *)v26, 0x30uLL);
        --a1[2];
        if ( v27 == v30 )
          break;
        if ( v7 == a3 )
          goto LABEL_12;
      }
      v20 = v31;
      *(_QWORD *)(v8 + 8 * v16) = v31;
    }
LABEL_13:
    *v10 = v7;
    v7[1] = v10;
  }
  return a3;
}
