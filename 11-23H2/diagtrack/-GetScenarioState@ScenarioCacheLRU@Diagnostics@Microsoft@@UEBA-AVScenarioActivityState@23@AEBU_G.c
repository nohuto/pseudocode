/*
 * XREFs of ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1800DBD10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18006CC30 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1801362E0 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Micros.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioState(__int64 a1, _BYTE *a2, char *a3)
{
  __int64 v3; // rbp
  struct _Mtx_internal_imp_t *v4; // rsi
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v12[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-38h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 168);
  v13 = a1 + 168;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 168));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    __debugbreak();
  }
  else
  {
    v12[0] = 0LL;
    v11 = 0LL;
    v14 = 1;
    v3 = a1 + 248;
    SpookyHash::Short(a3, 0x10uLL, &v11, v12);
    v9 = *(_QWORD *)(std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find_last<_GUID>(
                       a1 + 248,
                       v12,
                       a3,
                       v11)
                   + 8);
    if ( v9 )
      goto LABEL_3;
  }
  v9 = *(_QWORD *)(v3 + 8);
LABEL_3:
  if ( v9 == *(_QWORD *)(a1 + 256) )
  {
    *a2 = 6;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v13);
  }
  else
  {
    *a2 = *(_BYTE *)(v9 + 32);
    _Mtx_unlock(v4);
  }
  return a2;
}
