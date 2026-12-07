/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@VCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@V?$allocator@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAAXXZ
 * Callees:
 *     ??$?RVCAudioSessionInstanceId@@V0@@?$_Uhash_compare@VCAudioSessionInstanceId@@U?$hash@VCAudioSessionInstanceId@@@std@@U?$equal_to@VCAudioSessionInstanceId@@@3@@std@@QEBA_NAEBVCAudioSessionInstanceId@@0@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVCAudioSessionInstanceId@@V?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@@Z
 *     ?Hash@?$CStringElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@ATL@@SAKPEBG@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Hash<std::_Umap_traits<CAudioSessionInstanceId,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>,std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>,std::allocator<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // r15
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 *v7; // r13
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  unsigned __int16 *v10; // rsi
  signed int v11; // r14d
  __int64 v12; // r14
  ATL::CStringData *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r15
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r13
  __int64 v24; // r8
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  unsigned __int16 *v32; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v33; // [rsp+70h] [rbp+18h]

  v2 = a1;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = v2[1];
  v7 = v2 + 3;
  v33 = v2 + 3;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<CAudioSessionInstanceId const,wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>>>>>>>::_Assign_grow(
    (__int64)(v2 + 3),
    2 * v5,
    v6);
  v2[6] = v5 - 1;
  v2[7] = v5;
  v8 = *(_QWORD **)v2[1];
  v9 = v8;
  while ( v8 != (_QWORD *)v6 )
  {
    v9 = (_QWORD *)*v9;
    v32 = (unsigned __int16 *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    if ( (int)CAudioSessionInstanceId::ToString((__int64)(v8 + 2), (const void **)&v32) < 0 )
    {
      v13 = (ATL::CStringData *)(v32 - 12);
      v12 = 0LL;
    }
    else
    {
      v10 = v32;
      v11 = *((_DWORD *)v32 - 4);
      if ( ((1 - *((_DWORD *)v32 - 2)) | (*((_DWORD *)v32 - 3) - v11)) < 0 )
      {
        ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v32, v11);
        v10 = v32;
      }
      _o__wcsupr_s((__int64)v10, v11 + 1);
      ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)&v32, v11);
      v12 = (unsigned int)ATL::CStringElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>::Hash(v10);
      v13 = (ATL::CStringData *)(v10 - 12);
    }
    ATL::CStringData::Release(v13);
    v15 = 2 * (v2[6] & v12);
    v16 = *v7;
    if ( *(_QWORD *)(*v7 + 8 * v15) == v6 )
    {
      *(_QWORD *)(v16 + 8 * v15) = v8;
LABEL_12:
      *(_QWORD *)(v16 + 8 * v15 + 8) = v8;
      goto LABEL_22;
    }
    v17 = *(_QWORD **)(v16 + 8 * v15 + 8);
    if ( !std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>::operator()<CAudioSessionInstanceId,CAudioSessionInstanceId>(
            v14,
            (__int64)(v8 + 2),
            (__int64)(v17 + 2)) )
    {
      v19 = (_QWORD *)*v17;
      if ( (_QWORD *)*v17 != v8 )
      {
        v20 = (_QWORD *)v8[1];
        *v20 = v9;
        v21 = (_QWORD *)v9[1];
        *v21 = v19;
        v22 = (_QWORD *)v19[1];
        *v22 = v8;
        v19[1] = v21;
        v9[1] = v20;
        v8[1] = v22;
      }
      goto LABEL_12;
    }
    v23 = v17;
    while ( *(_QWORD **)(v16 + 8 * v15) != v23 )
    {
      v17 = (_QWORD *)v17[1];
      v23 = v17;
      if ( !std::_Uhash_compare<CAudioSessionInstanceId,std::hash<CAudioSessionInstanceId>,std::equal_to<CAudioSessionInstanceId>>::operator()<CAudioSessionInstanceId,CAudioSessionInstanceId>(
              v18,
              (__int64)(v8 + 2),
              (__int64)(v17 + 2)) )
      {
        v24 = *v17;
        v25 = (_QWORD *)v8[1];
        *v25 = v9;
        v26 = (_QWORD *)v9[1];
        *v26 = v24;
        v27 = *(_QWORD **)(v24 + 8);
        *v27 = v8;
        *(_QWORD *)(v24 + 8) = v26;
        v9[1] = v25;
        v8[1] = v27;
        goto LABEL_21;
      }
    }
    v28 = (_QWORD *)v8[1];
    *v28 = v9;
    v29 = (_QWORD *)v9[1];
    *v29 = v17;
    v30 = (_QWORD *)v17[1];
    *v30 = v8;
    v17[1] = v29;
    v9[1] = v28;
    v8[1] = v30;
    *(_QWORD *)(v16 + 8 * v15) = v8;
LABEL_21:
    v7 = v33;
LABEL_22:
    v8 = v9;
    v2 = a1;
  }
}
