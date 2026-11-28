/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180100DAC
 * Callers:
 *     ??$emplace@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@std@@_N@1@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@Z @ 0x1800F644C (--$emplace@AEAW4ThemeCollectionType@Personalization@SystemSettings@@@-$_Hash@V-$_Uset_traits@W4T.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004D2BC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x18004DF9C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1800F7A50 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V-.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  const unsigned __int8 *v8; // rbx
  const unsigned __int8 *v9; // r11
  __int64 appended; // rax
  unsigned int *v11; // rdx
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 v16; // r10
  const unsigned __int8 **v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // r10
  __int64 v20; // r8
  const unsigned __int8 **v21; // rdx
  _QWORD *v22; // rax
  const unsigned __int8 **v23; // rdx
  _QWORD *v24; // rax
  __int64 v26; // [rsp+38h] [rbp+10h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  v8 = *(const unsigned __int8 **)a1[1];
LABEL_4:
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (const unsigned __int8 *)v4 )
      break;
    v8 = *(const unsigned __int8 **)v8;
    appended = std::_Fnv1a_append_bytes(v7, v9 + 16, 4uLL);
    v13 = a1[3];
    v14 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(v13 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & appended)) = v12;
      goto LABEL_7;
    }
    v15 = *(__int64 **)(v13 + 16 * (a1[6] & appended) + 8);
    v7 = *v11;
    if ( (_DWORD)v7 == *((_DWORD *)v15 + 4) )
    {
      v16 = *v15;
      if ( *v15 != v12 )
      {
        v17 = *(const unsigned __int8 ***)(v12 + 8);
        *v17 = v8;
        v7 = *((_QWORD *)v8 + 1);
        *(_QWORD *)v7 = v16;
        v18 = *(_QWORD **)(v16 + 8);
        *v18 = v12;
        *(_QWORD *)(v16 + 8) = v7;
        *((_QWORD *)v8 + 1) = v17;
        *(_QWORD *)(v12 + 8) = v18;
      }
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v12;
    }
    else
    {
      while ( 1 )
      {
        v19 = v15 + 1;
        if ( *(__int64 **)(v13 + 8 * v14) == v15 )
          break;
        v15 = (__int64 *)*v19;
        if ( (_DWORD)v7 == *(_DWORD *)(*v19 + 16) )
        {
          v20 = *v15;
          v21 = *(const unsigned __int8 ***)(v12 + 8);
          *v21 = v8;
          v7 = *((_QWORD *)v8 + 1);
          *(_QWORD *)v7 = v20;
          v22 = *(_QWORD **)(v20 + 8);
          *v22 = v12;
          *(_QWORD *)(v20 + 8) = v7;
          *((_QWORD *)v8 + 1) = v21;
          *(_QWORD *)(v12 + 8) = v22;
          goto LABEL_4;
        }
      }
      v23 = *(const unsigned __int8 ***)(v12 + 8);
      *v23 = v8;
      v7 = *((_QWORD *)v8 + 1);
      *(_QWORD *)v7 = v15;
      v24 = (_QWORD *)*v19;
      *v24 = v12;
      *v19 = v7;
      *((_QWORD *)v8 + 1) = v23;
      *(_QWORD *)(v12 + 8) = v24;
      *(_QWORD *)(v13 + 8 * v14) = v12;
    }
  }
  v26 = 0LL;
  return std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::_Clear_guard::~_Clear_guard(&v26);
}
