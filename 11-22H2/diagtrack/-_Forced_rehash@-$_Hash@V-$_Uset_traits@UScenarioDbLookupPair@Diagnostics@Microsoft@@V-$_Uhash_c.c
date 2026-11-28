/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18006EA70
 * Callers:
 *     ??4?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@QEAAAEAV01@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180071208 (--4-$insert_iterator@V-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScen.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x180071904 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180072300 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 *v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int16 v9; // ax
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  __int64 **v12; // rax
  __int16 v13; // dx
  __int64 ***v14; // r10
  __int64 **v15; // rdx
  __int64 ***v16; // rcx
  __int64 **v17; // rax
  __int64 *v18; // r8
  __int64 **v19; // rdx
  __int64 **v20; // rcx
  __int64 **v21; // rax
  __int64 *v22; // r10
  __int64 **v23; // rdx
  __int64 **v24; // rcx
  __int64 **v25; // rax
  __int16 Src; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v30[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+160h] [rbp+60h]
  char v33; // [rsp+168h] [rbp+68h]

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = (__int64 *)a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 3,
    2 * v6,
    v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  v7 = *(__int64 **)a1[1];
LABEL_3:
  while ( 1 )
  {
    v8 = v7;
    if ( v7 == v4 )
      break;
    v9 = *((_WORD *)v7 + 8);
    v7 = (__int64 *)*v7;
    v32 = 0LL;
    Src = v9;
    v31 = 0LL;
    v33 = 0;
    SpookyHash::Update((SpookyHash *)v30, &Src, 2uLL);
    v28 = v8[3];
    SpookyHash::Update((SpookyHash *)v30, &v28, 8uLL);
    v27 = 0LL;
    v29 = 0LL;
    SpookyHash::Final((SpookyHash *)v30, &v27, &v29);
    v10 = a1[3];
    v11 = 2 * (v27 & a1[6]);
    if ( *(__int64 **)(v10 + 16 * (v27 & a1[6])) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (v27 & a1[6])) = v8;
      goto LABEL_6;
    }
    v12 = *(__int64 ***)(v10 + 16 * (v27 & a1[6]) + 8);
    v13 = *((_WORD *)v8 + 8);
    if ( v13 == *((_WORD *)v12 + 8) && (__int64 *)v8[3] == v12[3] )
    {
      v22 = *v12;
      if ( *v12 != v8 )
      {
        v23 = (__int64 **)v8[1];
        *v23 = v7;
        v24 = (__int64 **)v7[1];
        *v24 = v22;
        v25 = (__int64 **)v22[1];
        *v25 = v8;
        v22[1] = (__int64)v24;
        v7[1] = (__int64)v23;
        v8[1] = (__int64)v25;
      }
LABEL_6:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v8;
    }
    else
    {
      do
      {
        v14 = (__int64 ***)(v12 + 1);
        if ( *(__int64 ***)(v10 + 16 * (v27 & a1[6])) == v12 )
        {
          v15 = (__int64 **)v8[1];
          *v15 = v7;
          v16 = (__int64 ***)v7[1];
          *v16 = v12;
          v17 = *v14;
          *v17 = v8;
          *v14 = (__int64 **)v16;
          v7[1] = (__int64)v15;
          v8[1] = (__int64)v17;
          *(_QWORD *)(v10 + 8 * v11) = v8;
          goto LABEL_3;
        }
        v12 = *v14;
      }
      while ( v13 != *((_WORD *)*v14 + 8) || (__int64 *)v8[3] != v12[3] );
      v18 = *v12;
      v19 = (__int64 **)v8[1];
      *v19 = v7;
      v20 = (__int64 **)v7[1];
      *v20 = v18;
      v21 = (__int64 **)v18[1];
      *v21 = v8;
      v18[1] = (__int64)v20;
      v7[1] = (__int64)v19;
      v8[1] = (__int64)v21;
    }
  }
}
