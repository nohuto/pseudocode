/*
 * XREFs of ??$copy@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@2@@std@@YA?AV?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@0@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@0@0V10@@Z @ 0x1800E9840
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800E8E70 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800EA22C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x18008C70C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800E9B3C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::copy<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>(
        _OWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int128 *a4)
{
  __int128 v7; // xmm0
  __int64 v8; // rdi
  _QWORD *v9; // r13
  _QWORD *v10; // rdx
  _QWORD *v11; // r15
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  _QWORD *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int16 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+30h] [rbp-D0h]
  __int128 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v27[3]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v28; // [rsp+78h] [rbp-88h]
  _QWORD *v29; // [rsp+80h] [rbp-80h]
  _BYTE v30[192]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+150h] [rbp+50h]
  __int64 v32; // [rsp+1B0h] [rbp+B0h]
  char v33; // [rsp+1B8h] [rbp+B8h]

  v7 = *a4;
  v25 = *a4;
  v8 = *((_QWORD *)&v25 + 1);
  v9 = (_QWORD *)v25;
  while ( a2 != a3 )
  {
    v32 = 0LL;
    v33 = 0;
    v31 = 0LL;
    Src = *((_WORD *)a2 + 8);
    SpookyHash::Update((SpookyHash *)v30, (char *)&Src, 2uLL);
    v26 = a2[3];
    SpookyHash::Update((SpookyHash *)v30, (char *)&v26, 8uLL);
    v23 = 0LL;
    v27[0] = 0LL;
    SpookyHash::Final((SpookyHash *)v30, &v23, v27);
    v10 = v9 + 1;
    v11 = (_QWORD *)v9[1];
    if ( (_QWORD *)v8 != v11 && *(_WORD *)(v8 + 16) == *((_WORD *)a2 + 8) && *(_QWORD *)(v8 + 24) == a2[3] )
    {
      v11 = *(_QWORD **)v8;
      v13 = (_QWORD *)v8;
    }
    else
    {
      v12 = v9[3];
      v13 = *(_QWORD **)(v12 + 16 * (v23 & v9[6]) + 8);
      if ( v13 == v11 )
        goto LABEL_13;
      while ( *((_WORD *)a2 + 8) != *((_WORD *)v13 + 8) || a2[3] != v13[3] )
      {
        if ( v13 == *(_QWORD **)(v12 + 16 * (v23 & v9[6])) )
        {
          v11 = v13;
          v13 = 0LL;
          goto LABEL_11;
        }
        v13 = (_QWORD *)v13[1];
      }
      v11 = (_QWORD *)*v13;
LABEL_11:
      v10 = v9 + 1;
    }
    if ( v13 )
      goto LABEL_21;
LABEL_13:
    if ( v9[2] == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v28 = v10;
    v29 = 0LL;
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
    v29 = v13;
    *((_OWORD *)v13 + 1) = *((_OWORD *)a2 + 1);
    if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)v9) )
    {
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1(v9);
      v19 = v9[1];
      if ( v8 != v19 && *(_WORD *)(v8 + 16) == *((_WORD *)v13 + 8) && *(_QWORD *)(v8 + 24) == v13[3] )
      {
        *(_QWORD *)&v24 = *(_QWORD *)v8;
        *((_QWORD *)&v24 + 1) = v8;
      }
      else
      {
        v20 = v9[3];
        v21 = *(_QWORD *)(v20 + 16 * (v23 & v9[6]) + 8);
        if ( v21 == v19 )
        {
          *(_QWORD *)&v24 = v9[1];
LABEL_35:
          *((_QWORD *)&v24 + 1) = 0LL;
        }
        else
        {
          while ( *((_WORD *)v13 + 8) != *(_WORD *)(v21 + 16) || v13[3] != *(_QWORD *)(v21 + 24) )
          {
            if ( v21 == *(_QWORD *)(v20 + 16 * (v23 & v9[6])) )
            {
              *(_QWORD *)&v24 = v21;
              goto LABEL_35;
            }
            v21 = *(_QWORD *)(v21 + 8);
          }
          *(_QWORD *)&v24 = *(_QWORD *)v21;
          *((_QWORD *)&v24 + 1) = v21;
        }
      }
      *(_OWORD *)v27 = v24;
      v11 = (_QWORD *)v24;
    }
    v29 = 0LL;
    v15 = (_QWORD *)v11[1];
    ++v9[2];
    *v13 = v11;
    v13[1] = v15;
    *v15 = v13;
    v11[1] = v13;
    v16 = v9[3];
    v17 = 2 * (v23 & v9[6]);
    v18 = *(_QWORD **)(v16 + 16 * (v23 & v9[6]));
    if ( v18 == (_QWORD *)v9[1] )
    {
      *(_QWORD *)(v16 + 16 * (v23 & v9[6])) = v13;
LABEL_20:
      *(_QWORD *)(v16 + 8 * v17 + 8) = v13;
      goto LABEL_21;
    }
    if ( v18 == v11 )
    {
      *(_QWORD *)(v16 + 16 * (v23 & v9[6])) = v13;
    }
    else if ( *(_QWORD **)(v16 + 16 * (v23 & v9[6]) + 8) == v15 )
    {
      goto LABEL_20;
    }
LABEL_21:
    v8 = *v13;
    *((_QWORD *)&v25 + 1) = *v13;
    a2 = (__int64 *)*a2;
    v7 = v25;
  }
  *a1 = v7;
  return a1;
}
