/*
 * XREFs of ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B64C
 * Callers:
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x1800293AC (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 * Callees:
 *     _o_ceilf_0 @ 0x18000FEF8 (_o_ceilf_0.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002E83C (--1_Clear_guard@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004A3D4 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Rehash_for_1(
        unsigned __int64 *a1)
{
  int v1; // ecx
  float v2; // xmm0_4
  unsigned __int64 v3; // rax
  float v4; // xmm0_4
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r9
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r10
  unsigned __int64 i; // r8
  __int64 v18; // rdx
  __int64 v19; // r11
  __int64 v20; // r10
  __int64 *v21; // rdx
  int v22; // r8d
  _QWORD *v23; // rbx
  _QWORD *v24; // r9
  _QWORD *v25; // r8
  _QWORD *v26; // rdx
  __int64 **v27; // rbx
  __int64 v28; // r10
  _QWORD *v29; // r9
  _QWORD *v30; // r8
  _QWORD *v31; // rdx
  _QWORD *v32; // r9
  __int64 **v33; // r8
  __int64 *v34; // rdx
  unsigned __int64 *v35; // [rsp+30h] [rbp+8h] BYREF

  v35 = a1;
  v1 = qword_18033B650 + 1;
  if ( qword_18033B650 + 1 < 0 )
  {
    v3 = v1 & 1 | ((unsigned __int64)(qword_18033B650 + 1) >> 1);
    v2 = (float)(int)v3 + (float)(int)v3;
  }
  else
  {
    v2 = (float)v1;
  }
  v4 = o_ceilf_0(v2 / *(float *)&dword_18033B640);
  v5 = 0LL;
  if ( v4 >= 9.223372e18 )
  {
    v4 = v4 - 9.223372e18;
    if ( v4 < 9.223372e18 )
      v5 = 0x8000000000000000uLL;
  }
  v6 = qword_18033B678;
  v7 = v5 + (unsigned int)(int)v4;
  v8 = 8LL;
  if ( v7 > 8 )
    v8 = v7;
  if ( qword_18033B678 < v8 )
  {
    if ( (unsigned __int64)qword_18033B678 >= 0x200 || (v6 = 8 * qword_18033B678, 8 * qword_18033B678 < v8) )
      v6 = v8;
  }
  _BitScanReverse64(&v9, 0xFFFFFFFFFFFFFFFuLL);
  if ( v6 > 1LL << v9 )
    std::_Xlength_error("invalid hash bucket count");
  v10 = qword_18033B648;
  _BitScanReverse64(&v11, (v6 - 1) | 1);
  v12 = 1LL << ((unsigned __int8)v11 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_18033B658,
    2 * v12,
    qword_18033B648);
  v13 = v12 - 1;
  qword_18033B670 = v12 - 1;
  qword_18033B678 = v12;
  v14 = *(_QWORD **)qword_18033B648;
  while ( 1 )
  {
    v15 = v14;
    if ( v14 == (_QWORD *)v10 )
      break;
    v14 = (_QWORD *)*v14;
    v16 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 4; ++i )
    {
      v18 = *((unsigned __int8 *)v15 + i + 16);
      v16 = 0x100000001B3LL * (v18 ^ v16);
    }
    v19 = qword_18033B658;
    v20 = 2 * (v13 & v16);
    if ( *(_QWORD *)(qword_18033B658 + 8 * v20) == v10 )
    {
      *(_QWORD *)(qword_18033B658 + 8 * v20) = v15;
LABEL_21:
      *(_QWORD *)(v19 + 8 * v20 + 8) = v15;
      goto LABEL_29;
    }
    v21 = *(__int64 **)(qword_18033B658 + 8 * v20 + 8);
    v22 = *((_DWORD *)v15 + 4);
    if ( v22 == *((_DWORD *)v21 + 4) )
    {
      v23 = (_QWORD *)*v21;
      if ( (_QWORD *)*v21 != v15 )
      {
        v24 = (_QWORD *)v15[1];
        *v24 = v14;
        v25 = (_QWORD *)v14[1];
        *v25 = v23;
        v26 = (_QWORD *)v23[1];
        *v26 = v15;
        v23[1] = v25;
        v14[1] = v24;
        v15[1] = v26;
      }
      goto LABEL_21;
    }
    while ( 1 )
    {
      v27 = (__int64 **)(v21 + 1);
      if ( *(__int64 **)(qword_18033B658 + 8 * v20) == v21 )
        break;
      v21 = *v27;
      if ( v22 == *((_DWORD *)*v27 + 4) )
      {
        v28 = *v21;
        v29 = (_QWORD *)v15[1];
        *v29 = v14;
        v30 = (_QWORD *)v14[1];
        *v30 = v28;
        v31 = *(_QWORD **)(v28 + 8);
        *v31 = v15;
        *(_QWORD *)(v28 + 8) = v30;
        v14[1] = v29;
        v15[1] = v31;
        goto LABEL_29;
      }
    }
    v32 = (_QWORD *)v15[1];
    *v32 = v14;
    v33 = (__int64 **)v14[1];
    *v33 = v21;
    v34 = *v27;
    *v34 = (__int64)v15;
    *v27 = (__int64 *)v33;
    v14[1] = v32;
    v15[1] = v34;
    *(_QWORD *)(v19 + 8 * v20) = v15;
LABEL_29:
    v13 = qword_18033B670;
  }
  v35 = 0LL;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Clear_guard::~_Clear_guard(&v35);
}
