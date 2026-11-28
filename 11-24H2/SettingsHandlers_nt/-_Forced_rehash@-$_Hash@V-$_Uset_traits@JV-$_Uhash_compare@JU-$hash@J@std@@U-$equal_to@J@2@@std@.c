/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18008F05C
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002E82C (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180049640 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RJ@?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@QEBA_KAEBJ@Z @ 0x180059074 (--$-RJ@-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@QEBA_KAEBJ@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180077F84 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 *v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 *v8; // r11
  __int64 v9; // rax
  unsigned int *v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rbx
  __int64 **v16; // rdx
  _QWORD *v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // r8
  __int64 **v20; // rdx
  _QWORD *v21; // rax
  __int64 **v22; // rdx
  _QWORD *v23; // rax
  __int64 v25; // [rsp+30h] [rbp+8h] BYREF

  HIDWORD(v25) = HIDWORD(a1);
  LODWORD(v25) = 0;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v25) = 0;
  v3 = (__int64 *)qword_1804095C8;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_1804095D8,
    2 * v5,
    (unsigned __int64)qword_1804095C8);
  v7 = v5 - 1;
  qword_1804095F0 = v5 - 1;
  qword_1804095F8 = v5;
  v8 = *(__int64 **)qword_1804095C8;
  while ( v8 != v3 )
  {
    v9 = std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>::operator()<long>(v6, (__int64)(v8 + 2));
    v12 = qword_1804095D8;
    v13 = 2 * (v7 & v9);
    if ( *(__int64 **)(qword_1804095D8 + 16 * (v7 & v9)) == v3 )
    {
      *(_QWORD *)(qword_1804095D8 + 16 * (v7 & v9)) = v11;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v11;
      goto LABEL_15;
    }
    v14 = *(__int64 **)(qword_1804095D8 + 16 * (v7 & v9) + 8);
    v6 = *v10;
    if ( (_DWORD)v6 == *((_DWORD *)v14 + 4) )
    {
      v15 = *v14;
      if ( *v14 != v11 )
      {
        v16 = *(__int64 ***)(v11 + 8);
        *v16 = v8;
        v6 = v8[1];
        *(_QWORD *)v6 = v15;
        v17 = *(_QWORD **)(v15 + 8);
        *v17 = v11;
        *(_QWORD *)(v15 + 8) = v6;
        v8[1] = (__int64)v16;
        *(_QWORD *)(v11 + 8) = v17;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v18 = v14 + 1;
      if ( *(__int64 **)(qword_1804095D8 + 8 * v13) == v14 )
        break;
      v14 = (__int64 *)*v18;
      if ( (_DWORD)v6 == *(_DWORD *)(*v18 + 16) )
      {
        v19 = *v14;
        v20 = *(__int64 ***)(v11 + 8);
        *v20 = v8;
        v6 = v8[1];
        *(_QWORD *)v6 = v19;
        v21 = *(_QWORD **)(v19 + 8);
        *v21 = v11;
        *(_QWORD *)(v19 + 8) = v6;
        v8[1] = (__int64)v20;
        *(_QWORD *)(v11 + 8) = v21;
        goto LABEL_15;
      }
    }
    v22 = *(__int64 ***)(v11 + 8);
    *v22 = v8;
    v6 = v8[1];
    *(_QWORD *)v6 = v14;
    v23 = (_QWORD *)*v18;
    *v23 = v11;
    *v18 = v6;
    v8[1] = (__int64)v22;
    *(_QWORD *)(v11 + 8) = v23;
    *(_QWORD *)(v12 + 8 * v13) = v11;
LABEL_15:
    v7 = qword_1804095F0;
  }
  v25 = 0LL;
  return std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Clear_guard::~_Clear_guard(&v25);
}
