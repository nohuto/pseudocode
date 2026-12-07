/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ
 *     ?SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r12
  __int64 *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 *v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // r11
  const unsigned __int8 **v11; // r14
  const unsigned __int8 *v12; // rdx
  __int64 appended; // rax
  __int64 v14; // r11
  __int64 v15; // rbp
  __int64 v16; // rsi
  __int64 **v17; // rdi
  __int64 *v18; // r11
  __int64 *v19; // r8
  _QWORD *v20; // rdx
  __int64 **v21; // rax
  __int64 *v22; // r15
  __int64 *v23; // r8
  _QWORD *v24; // rdx
  __int64 **v25; // rax
  _QWORD *v26; // rdx
  __int64 *v27; // rax
  _QWORD *v29; // [rsp+58h] [rbp+10h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  a1[7] = v7;
  a1[6] = v7 - 1;
  v9 = *(_QWORD **)a1[1];
  while ( 1 )
  {
    v10 = v9;
    if ( v9 == (_QWORD *)v4 )
    {
      break;
    }
    v9 = (_QWORD *)*v9;
    v11 = (const unsigned __int8 **)(v10 + 2);
    v12 = (const unsigned __int8 *)(v10 + 2);
    if ( v10[5] >= 8uLL )
    {
      v12 = *v11;
    }
    appended = std::_Fnv1a_append_bytes((__int64)v8, v12, 2LL * v10[4]);
    v15 = *v5;
    v16 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v15 + 16 * (a1[6] & appended)) = v14;
      *(_QWORD *)(v15 + 8 * v16 + 8) = v14;
    }
    else
    {
      v17 = *(__int64 ***)(v15 + 16 * (a1[6] & appended) + 8);
      if ( std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
             (__int64)v8,
             v11,
             v17 + 2) )
      {
        v22 = (__int64 *)v17;
        while ( *(__int64 **)(v15 + 8 * v16) != v22 )
        {
          v17 = (__int64 **)v17[1];
          v22 = (__int64 *)v17;
          if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
                  (__int64)v8,
                  v11,
                  v17 + 2) )
          {
            v23 = *v17;
            v24 = (_QWORD *)v18[1];
            *v24 = v9;
            v8 = (__int64 *)v9[1];
            *v8 = (__int64)v23;
            v25 = (__int64 **)v23[1];
            *v25 = v18;
            v23[1] = (__int64)v8;
            v9[1] = v24;
            v18[1] = (__int64)v25;
            goto LABEL_18;
          }
        }
        v26 = (_QWORD *)v18[1];
        *v26 = v9;
        v8 = (__int64 *)v9[1];
        *v8 = (__int64)v17;
        v27 = v17[1];
        *v27 = (__int64)v18;
        v17[1] = v8;
        v9[1] = v26;
        v18[1] = (__int64)v27;
        *(_QWORD *)(v15 + 8 * v16) = v18;
      }
      else
      {
        v19 = *v17;
        if ( *v17 != v18 )
        {
          v20 = (_QWORD *)v18[1];
          *v20 = v9;
          v8 = (__int64 *)v9[1];
          *v8 = (__int64)v19;
          v21 = (__int64 **)v19[1];
          *v21 = v18;
          v19[1] = (__int64)v8;
          v9[1] = v20;
          v18[1] = (__int64)v21;
        }
        *(_QWORD *)(v15 + 8 * v16 + 8) = v18;
      }
LABEL_18:
      v5 = a1 + 3;
    }
  }
  v29 = 0LL;
  return std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Clear_guard::~_Clear_guard(&v29);
}
