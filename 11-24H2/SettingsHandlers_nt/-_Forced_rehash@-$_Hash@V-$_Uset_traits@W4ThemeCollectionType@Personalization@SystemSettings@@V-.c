/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180158EC8
 * Callers:
 *     ?RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z @ 0x180054338 (-RequestCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJW4ThemeCollectionType@23@@Z.c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180049640 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RJ@?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@QEBA_KAEBJ@Z @ 0x180059074 (--$-RJ@-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@QEBA_KAEBJ@Z.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V?$_Uhash_compare@W4ThemeCollectionType@Personalization@SystemSettings@@U?$hash@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@U?$equal_to@W4ThemeCollectionType@Personalization@SystemSettings@@@5@@std@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18015358C (--1_Clear_guard@-$_Hash@V-$_Uset_traits@W4ThemeCollectionType@Personalization@SystemSettings@@V-.c)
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
  __int64 v8; // r11
  __int64 v9; // rax
  unsigned int *v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rbx
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int64 v25; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v25) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v25) = 0;
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v6,
    v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  v8 = *(_QWORD *)a1[1];
LABEL_4:
  while ( v8 != v4 )
  {
    v9 = std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>::operator()<long>(v7, v8 + 16);
    v12 = a1[3];
    v13 = 2 * (a1[6] & v9);
    if ( *(_QWORD *)(v12 + 16 * (a1[6] & v9)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (a1[6] & v9)) = v11;
      goto LABEL_7;
    }
    v14 = *(__int64 **)(v12 + 16 * (a1[6] & v9) + 8);
    v7 = *v10;
    if ( (_DWORD)v7 == *((_DWORD *)v14 + 4) )
    {
      v15 = *v14;
      if ( *v14 != v11 )
      {
        v16 = *(_QWORD **)(v11 + 8);
        *v16 = v8;
        v7 = *(_QWORD *)(v8 + 8);
        *(_QWORD *)v7 = v15;
        v17 = *(_QWORD **)(v15 + 8);
        *v17 = v11;
        *(_QWORD *)(v15 + 8) = v7;
        *(_QWORD *)(v8 + 8) = v16;
        *(_QWORD *)(v11 + 8) = v17;
      }
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v11;
    }
    else
    {
      while ( 1 )
      {
        v18 = v14 + 1;
        if ( *(__int64 **)(v12 + 8 * v13) == v14 )
          break;
        v14 = (__int64 *)*v18;
        if ( (_DWORD)v7 == *(_DWORD *)(*v18 + 16) )
        {
          v19 = *v14;
          v20 = *(_QWORD **)(v11 + 8);
          *v20 = v8;
          v7 = *(_QWORD *)(v8 + 8);
          *(_QWORD *)v7 = v19;
          v21 = *(_QWORD **)(v19 + 8);
          *v21 = v11;
          *(_QWORD *)(v19 + 8) = v7;
          *(_QWORD *)(v8 + 8) = v20;
          *(_QWORD *)(v11 + 8) = v21;
          goto LABEL_4;
        }
      }
      v22 = *(_QWORD **)(v11 + 8);
      *v22 = v8;
      v7 = *(_QWORD *)(v8 + 8);
      *(_QWORD *)v7 = v14;
      v23 = (_QWORD *)*v18;
      *v23 = v11;
      *v18 = v7;
      *(_QWORD *)(v8 + 8) = v22;
      *(_QWORD *)(v11 + 8) = v23;
      *(_QWORD *)(v12 + 8 * v13) = v11;
    }
  }
  v25 = 0LL;
  return std::_Hash<std::_Uset_traits<enum SystemSettings::Personalization::ThemeCollectionType,std::_Uhash_compare<enum SystemSettings::Personalization::ThemeCollectionType,std::hash<enum SystemSettings::Personalization::ThemeCollectionType>,std::equal_to<enum SystemSettings::Personalization::ThemeCollectionType>>,std::allocator<enum SystemSettings::Personalization::ThemeCollectionType>,0>>::_Clear_guard::~_Clear_guard(&v25);
}
