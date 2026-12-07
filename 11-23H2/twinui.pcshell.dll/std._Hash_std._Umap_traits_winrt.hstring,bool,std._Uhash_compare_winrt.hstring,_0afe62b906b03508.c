/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@_NV?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@_N@std@@@4@$0A@@std@@@std@@IEAAXXZ
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

char __fastcall std::_Hash<std::_Umap_traits<winrt::hstring,bool,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,bool>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 appended; // rax
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v7; // rbx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v8; // rdi
  const unsigned __int8 *const *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r11
  __int64 v12; // r15
  __int64 v13; // r14
  _QWORD *v14; // rsi
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v15; // r8
  winrt::Windows::Internal::Shell::implementation::AppBackupListener **v16; // rdx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener **v17; // rcx
  _QWORD *v18; // r13
  __int64 *v19; // r8
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v20; // r8
  winrt::Windows::Internal::Shell::implementation::AppBackupListener **v21; // rdx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener **v22; // rcx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener **v23; // rdx
  _QWORD *v24; // rcx
  __int64 v26[7]; // [rsp+20h] [rbp-38h] BYREF

  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v3 = qword_180990158;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  LOBYTE(appended) = (unsigned __int8)std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,std::wstring>>>>>>::_Assign_grow(
                                        (__int64)&qword_180990168,
                                        2 * v5,
                                        (unsigned __int64)qword_180990158);
  qword_180990188 = v5;
  qword_180990180 = v5 - 1;
  v7 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)qword_180990158;
  v8 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)qword_180990158;
  while ( v7 != v3 )
  {
    v8 = *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)v8;
    v9 = (const unsigned __int8 *const *)winrt::hstring::operator std::basic_string_view<unsigned short>(
                                           (__int64 *)v7 + 2,
                                           v26);
    appended = std::_Fnv1a_append_bytes(v10, *v9, 2 * _mm_srli_si128(*(__m128i *)v9, 8).m128i_u64[0]);
    v12 = qword_180990168;
    v13 = 2 * (v11 & appended);
    if ( *(winrt::Windows::Internal::Shell::implementation::AppBackupListener **)(qword_180990168 + 16 * (v11 & appended)) == v3 )
    {
      *(_QWORD *)(qword_180990168 + 16 * (v11 & appended)) = v7;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v13 + 8) = v7;
      goto LABEL_16;
    }
    v14 = *(_QWORD **)(qword_180990168 + 16 * (v11 & appended) + 8);
    LOBYTE(appended) = winrt::operator==((__int64)v7 + 16, v14 + 2);
    if ( (_BYTE)appended )
    {
      v15 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)*v14;
      if ( (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)*v14 != v7 )
      {
        v16 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener **)*((_QWORD *)v7 + 1);
        *v16 = v8;
        v17 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener **)*((_QWORD *)v8 + 1);
        *v17 = v15;
        appended = *((_QWORD *)v15 + 1);
        *(_QWORD *)appended = v7;
        *((_QWORD *)v15 + 1) = v17;
        *((_QWORD *)v8 + 1) = v16;
        *((_QWORD *)v7 + 1) = appended;
      }
      goto LABEL_7;
    }
    v18 = v14;
    while ( 1 )
    {
      v19 = v14 + 1;
      if ( *(_QWORD **)(v12 + 8 * v13) == v18 )
      {
        break;
      }
      v14 = (_QWORD *)*v19;
      v18 = (_QWORD *)*v19;
      if ( winrt::operator==((__int64)v7 + 16, (__int64 *)(*v19 + 16)) )
      {
        v20 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)*v14;
        v21 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener **)*((_QWORD *)v7 + 1);
        *v21 = v8;
        v22 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener **)*((_QWORD *)v8 + 1);
        *v22 = v20;
        appended = *((_QWORD *)v20 + 1);
        *(_QWORD *)appended = v7;
        *((_QWORD *)v20 + 1) = v22;
        *((_QWORD *)v8 + 1) = v21;
        *((_QWORD *)v7 + 1) = appended;
        goto LABEL_16;
      }
    }
    v23 = (winrt::Windows::Internal::Shell::implementation::AppBackupListener **)*((_QWORD *)v7 + 1);
    *v23 = v8;
    appended = *((_QWORD *)v8 + 1);
    *(_QWORD *)appended = v14;
    v24 = (_QWORD *)*v19;
    *v24 = v7;
    *v19 = appended;
    *((_QWORD *)v8 + 1) = v23;
    *((_QWORD *)v7 + 1) = v24;
    *(_QWORD *)(v12 + 8 * v13) = v7;
LABEL_16:
    v7 = v8;
  }
  return appended;
}
