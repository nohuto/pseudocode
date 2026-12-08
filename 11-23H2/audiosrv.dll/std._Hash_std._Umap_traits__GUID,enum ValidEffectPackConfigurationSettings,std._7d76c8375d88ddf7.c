/*
 * XREFs of ??$emplace@AEBU?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@1@@Z
 * Callers:
 *     ??0?$unordered_map@U_GUID@@W4ValidEffectPackConfigurationSettings@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@4@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@@std@@QEAA@V?$initializer_list@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@PEAX@2@_KQEAU32@1@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::emplace<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings> const &>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rbp
  unsigned __int64 v7; // rdx
  float v8; // xmm0_4
  __int64 v9; // rcx
  float v10; // xmm1_4
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  PROPVARIANT v15; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-10h]

  v5 = *a3 ^ a3[1] ^ a3[2] ^ (unsigned __int64)a3[3];
  std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::_Find_last<_GUID>(
    a1,
    &v15,
    (CLSID *)a3,
    v5);
  if ( v15.hVal.QuadPart )
  {
    *(_QWORD *)a2 = v15.hVal.QuadPart;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( qword_1801D01A0 == 0x666666666666666LL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v15.bstrblobVal.pData = (BYTE *)&qword_1801D0198;
    v16 &= v15.uhVal.QuadPart;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>((unsigned int)(v15.lVal + 40));
    v16 = (unsigned __int64)v6;
    *((_OWORD *)v6 + 1) = *(_OWORD *)a3;
    *((_DWORD *)v6 + 8) = a3[4];
    v7 = qword_1801D01A0 + 1;
    if ( qword_1801D01A0 + 1 < 0 )
    {
      v8 = (float)(int)(v7 & 1 | (v7 >> 1)) + (float)(int)(v7 & 1 | (v7 >> 1));
    }
    else
    {
      v8 = (float)(int)v7;
    }
    v9 = qword_1801D01C8;
    if ( qword_1801D01C8 < 0 )
    {
      v9 = qword_1801D01C8 & 1;
      v10 = (float)(int)(v9 | ((unsigned __int64)qword_1801D01C8 >> 1))
          + (float)(int)(v9 | ((unsigned __int64)qword_1801D01C8 >> 1));
    }
    else
    {
      v10 = (float)(int)qword_1801D01C8;
    }
    if ( (float)(v8 / v10) > *(float *)&dword_1801D0190 )
    {
      v12 = std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::_Desired_grow_bucket_count(
              v9,
              v7);
      std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::_Forced_rehash(
        v13,
        v12);
      *(_OWORD *)&v15.vt = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::_Find_last<_GUID>(
                                        v14,
                                        (PROPVARIANT *)(&v15.decVal + 1),
                                        (CLSID *)v6 + 1,
                                        v5);
    }
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::_Insert_new_node_before(
                      v9,
                      v5,
                      *(__int64 *)&v15.vt,
                      v6);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
