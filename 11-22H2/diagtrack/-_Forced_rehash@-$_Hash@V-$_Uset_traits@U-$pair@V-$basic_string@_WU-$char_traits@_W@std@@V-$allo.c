/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180301A90
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D8C0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180048910 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1802D56BC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1802D56BC.c)
 *     ??$?RU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U01@@?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@std@@QEBA_NAEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0@Z @ 0x1802F0474 (--$-RU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@U01@@-$_Uha.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802F5DCC (--1_Clear_guard@-$_Hash@V-$_Uset_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r12
  __int64 *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int16 **v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // r11
  _QWORD *v11; // r15
  __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // rbp
  __int64 v15; // rsi
  unsigned __int16 *v16; // rdi
  __int64 v17; // r11
  __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  __int64 *v21; // r14
  __int64 v22; // r8
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  __int64 *v28; // [rsp+58h] [rbp+10h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>>::_Assign_grow(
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
      break;
    v9 = (_QWORD *)*v9;
    v11 = v10 + 2;
    v12 = std::hash<std::wstring>::operator()((__int64)v8, v10 + 2);
    v14 = *v5;
    v15 = 2 * (a1[6] & v12);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & v12)) == v4 )
    {
      *(_QWORD *)(v14 + 16 * (a1[6] & v12)) = v13;
      *(_QWORD *)(v14 + 8 * v15 + 8) = v13;
    }
    else
    {
      v16 = *(unsigned __int16 **)(v14 + 16 * (a1[6] & v12) + 8);
      if ( std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>::operator()<std::pair<std::wstring,unsigned long>,std::pair<std::wstring,unsigned long>>(
             (__int64)v8,
             v11,
             v16 + 8) )
      {
        v21 = (__int64 *)v16;
        while ( *(__int64 **)(v14 + 8 * v15) != v21 )
        {
          v16 = (unsigned __int16 *)*((_QWORD *)v16 + 1);
          v21 = (__int64 *)v16;
          if ( !std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>::operator()<std::pair<std::wstring,unsigned long>,std::pair<std::wstring,unsigned long>>(
                  (__int64)v8,
                  v11,
                  v16 + 8) )
          {
            v22 = *(_QWORD *)v16;
            v23 = *(_QWORD **)(v17 + 8);
            *v23 = v9;
            v8 = (unsigned __int16 **)v9[1];
            *v8 = (unsigned __int16 *)v22;
            v24 = *(_QWORD **)(v22 + 8);
            *v24 = v17;
            *(_QWORD *)(v22 + 8) = v8;
            v9[1] = v23;
            *(_QWORD *)(v17 + 8) = v24;
            goto LABEL_16;
          }
        }
        v25 = *(_QWORD **)(v17 + 8);
        *v25 = v9;
        v8 = (unsigned __int16 **)v9[1];
        *v8 = v16;
        v26 = (_QWORD *)*((_QWORD *)v16 + 1);
        *v26 = v17;
        *((_QWORD *)v16 + 1) = v8;
        v9[1] = v25;
        *(_QWORD *)(v17 + 8) = v26;
        *(_QWORD *)(v14 + 8 * v15) = v17;
      }
      else
      {
        v18 = *(_QWORD *)v16;
        if ( *(_QWORD *)v16 != v17 )
        {
          v19 = *(_QWORD **)(v17 + 8);
          *v19 = v9;
          v8 = (unsigned __int16 **)v9[1];
          *v8 = (unsigned __int16 *)v18;
          v20 = *(_QWORD **)(v18 + 8);
          *v20 = v17;
          *(_QWORD *)(v18 + 8) = v8;
          v9[1] = v19;
          *(_QWORD *)(v17 + 8) = v20;
        }
        *(_QWORD *)(v14 + 8 * v15 + 8) = v17;
      }
LABEL_16:
      v5 = a1 + 3;
    }
  }
  v28 = 0LL;
  return std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::_Clear_guard::~_Clear_guard(&v28);
}
