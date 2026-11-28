/*
 * XREFs of ??$copy@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@2@@std@@YA?AV?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@0@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@0@0V10@@Z @ 0x18006D508
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006E6B0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014A18C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006C7F0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x18006D4A0 (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18006DF14 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::copy<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>(
        _OWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int128 *a4)
{
  __int128 v6; // xmm0
  void **v7; // rdi
  _QWORD *v8; // r13
  _QWORD *v9; // rdx
  void **v10; // r12
  __int64 v11; // rcx
  void **v12; // rbx
  void **v13; // r15
  _OWORD *result; // rax
  void ***v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  void **v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int16 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v23; // [rsp+30h] [rbp-D0h]
  __int128 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD *v27; // [rsp+70h] [rbp-90h]
  _QWORD *v28; // [rsp+78h] [rbp-88h]
  void **v29; // [rsp+80h] [rbp-80h]
  _BYTE v30[192]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v31; // [rsp+150h] [rbp+50h]
  __int64 v32; // [rsp+1B0h] [rbp+B0h]
  char v33; // [rsp+1B8h] [rbp+B8h]

  v27 = a1;
  v6 = *a4;
  v24 = *a4;
  v7 = (void **)*((_QWORD *)&v24 + 1);
  v8 = (_QWORD *)v24;
  while ( a2 != a3 )
  {
    v32 = 0LL;
    v33 = 0;
    v31 = 0LL;
    Src = *((_WORD *)a2 + 8);
    SpookyHash::Update((SpookyHash *)v30, (char *)&Src, 2uLL);
    v25 = a2[3];
    SpookyHash::Update((SpookyHash *)v30, (char *)&v25, 8uLL);
    v22 = 0LL;
    v26[0] = 0LL;
    SpookyHash::Final((SpookyHash *)v30, &v22, v26);
    v9 = v8 + 1;
    v10 = (void **)v8[1];
    if ( v7 != v10 && *((_WORD *)v7 + 8) == *((_WORD *)a2 + 8) && v7[3] == (void *)a2[3] )
    {
      v10 = (void **)*v7;
      v12 = v7;
      v13 = (void **)*v7;
    }
    else
    {
      v11 = v8[3];
      v12 = *(void ***)(v11 + 16 * (v22 & v8[6]) + 8);
      if ( v12 == v10 )
      {
        v13 = (void **)v8[1];
        goto LABEL_16;
      }
      while ( 1 )
      {
        v13 = v12;
        if ( *((_WORD *)a2 + 8) == *((_WORD *)v12 + 8) && (void *)a2[3] == v12[3] )
          break;
        if ( v12 == *(void ***)(v11 + 16 * (v22 & v8[6])) )
        {
          v10 = v12;
          v12 = 0LL;
          goto LABEL_14;
        }
        v12 = (void **)v12[1];
      }
      v10 = (void **)*v12;
      v13 = (void **)*v12;
LABEL_14:
      v9 = v8 + 1;
    }
    if ( v12 )
      goto LABEL_22;
LABEL_16:
    if ( v8[2] == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v28 = v9;
    v29 = 0LL;
    v12 = (void **)operator new(0x20uLL);
    v29 = v12;
    *((_OWORD *)v12 + 1) = *((_OWORD *)a2 + 1);
    if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)v8) )
    {
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1(v8);
      v13 = (void **)v8[1];
      if ( v7 != v13 && *((_WORD *)v7 + 8) == *((_WORD *)v12 + 8) && v7[3] == v12[3] )
      {
        v13 = (void **)*v7;
        *(_QWORD *)&v23 = *v7;
        *((_QWORD *)&v23 + 1) = v7;
      }
      else
      {
        v19 = v8[3];
        v20 = *(_QWORD *)(v19 + 16 * (v22 & v8[6]) + 8);
        if ( (void **)v20 == v13 )
        {
          *(_QWORD *)&v23 = v8[1];
LABEL_40:
          *((_QWORD *)&v23 + 1) = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v13 = (void **)v20;
            if ( *((_WORD *)v12 + 8) == *(_WORD *)(v20 + 16) && v12[3] == *(void **)(v20 + 24) )
              break;
            if ( v20 == *(_QWORD *)(v19 + 16 * (v22 & v8[6])) )
            {
              *(_QWORD *)&v23 = v20;
              goto LABEL_40;
            }
            v20 = *(_QWORD *)(v20 + 8);
          }
          v13 = *(void ***)v20;
          *(_QWORD *)&v23 = *(_QWORD *)v20;
          *((_QWORD *)&v23 + 1) = v20;
        }
      }
      *(_OWORD *)v26 = v23;
      v10 = (void **)v23;
    }
    v29 = 0LL;
    v15 = (void ***)v13[1];
    ++v8[2];
    *v12 = v10;
    v12[1] = v15;
    *v15 = v12;
    v13[1] = v12;
    v16 = v8[3];
    v17 = 2 * (v22 & v8[6]);
    v18 = *(void ***)(v16 + 16 * (v22 & v8[6]));
    if ( v18 == (void **)v8[1] )
    {
      *(_QWORD *)(v16 + 16 * (v22 & v8[6])) = v12;
LABEL_21:
      *(_QWORD *)(v16 + 8 * v17 + 8) = v12;
      goto LABEL_22;
    }
    if ( v18 == v10 )
    {
      *(_QWORD *)(v16 + 16 * (v22 & v8[6])) = v12;
    }
    else if ( *(void ****)(v16 + 16 * (v22 & v8[6]) + 8) == v15 )
    {
      goto LABEL_21;
    }
LABEL_22:
    v7 = (void **)*v12;
    *((_QWORD *)&v24 + 1) = *v12;
    a2 = (__int64 *)*a2;
    v6 = v24;
  }
  result = v27;
  *v27 = v6;
  return result;
}
