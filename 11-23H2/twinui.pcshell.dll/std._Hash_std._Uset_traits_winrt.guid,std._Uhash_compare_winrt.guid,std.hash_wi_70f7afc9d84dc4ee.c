/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ??$emplace@AEBUguid@winrt@@@?$_Hash@V?$_Uset_traits@Uguid@winrt@@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@Uguid@winrt@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@Uguid@winrt@@@std@@@std@@@std@@_N@1@AEBUguid@winrt@@@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@Uguid@winrt@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@Uguid@winrt@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 */

char __fastcall std::_Hash<std::_Uset_traits<winrt::guid,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<winrt::guid>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  _QWORD *v8; // r9
  _QWORD *v9; // r8
  __int64 v10; // rcx
  unsigned __int64 i; // rdx
  __int64 v12; // rbx
  __int64 v13; // r11
  _QWORD *v14; // r10
  _QWORD *v15; // r10
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rsi
  unsigned __int64 *v19; // rdi
  __int64 v20; // r11
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<winrt::guid>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  LOBYTE(v7) = v6 - 1;
  a1[6] = v6 - 1;
  v8 = *(_QWORD **)a1[1];
LABEL_4:
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (_QWORD *)v4 )
    {
      return v7;
    }
    v8 = (_QWORD *)*v8;
    v10 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 0x10; ++i )
    {
      v7 = *((unsigned __int8 *)v9 + i + 16);
      v10 = 0x100000001B3LL * (v7 ^ v10);
    }
    v12 = a1[3];
    v13 = 2 * (v10 & a1[6]);
    if ( *(_QWORD *)(v12 + 16 * (v10 & a1[6])) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (v10 & a1[6])) = v9;
      goto LABEL_9;
    }
    LOBYTE(v7) = winrt::operator==(v9 + 2, (_QWORD *)(*(_QWORD *)(v12 + 16 * (v10 & a1[6]) + 8) + 16LL));
    if ( (_BYTE)v7 )
    {
      v15 = (_QWORD *)*v14;
      if ( v15 != v9 )
      {
        v16 = (_QWORD *)v9[1];
        *v16 = v8;
        v17 = (_QWORD *)v8[1];
        *v17 = v15;
        v7 = v15[1];
        *(_QWORD *)v7 = v9;
        v15[1] = v17;
        v8[1] = v16;
        v9[1] = v7;
      }
LABEL_9:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v9;
    }
    else
    {
      v18 = v14;
      while ( 1 )
      {
        v19 = v14 + 1;
        if ( *(_QWORD **)(v12 + 8 * v13) == v18 )
        {
          break;
        }
        v18 = (_QWORD *)*v19;
        if ( winrt::operator==(v9 + 2, (_QWORD *)(*v19 + 16)) )
        {
          v20 = *v14;
          v21 = (_QWORD *)v9[1];
          *v21 = v8;
          v22 = (_QWORD *)v8[1];
          *v22 = v20;
          v7 = *(_QWORD *)(v20 + 8);
          *(_QWORD *)v7 = v9;
          *(_QWORD *)(v20 + 8) = v22;
          v8[1] = v21;
          v9[1] = v7;
          goto LABEL_4;
        }
      }
      v23 = (_QWORD *)v9[1];
      *v23 = v8;
      v7 = v8[1];
      *(_QWORD *)v7 = v14;
      v24 = (_QWORD *)*v19;
      *v24 = v9;
      *v19 = v7;
      v8[1] = v23;
      v9[1] = v24;
      *(_QWORD *)(v12 + 8 * v13) = v9;
    }
  }
}
