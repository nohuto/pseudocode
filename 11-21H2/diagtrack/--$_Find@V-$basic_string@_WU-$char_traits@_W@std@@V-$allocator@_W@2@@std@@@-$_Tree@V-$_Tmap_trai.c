/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180057950
 * Callers:
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800577C0 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800EE018 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // r14
  __int64 *v5; // rdi
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  int v12; // esi
  _QWORD *v13; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  int v17; // eax
  int v18; // edi
  bool v19; // zf
  __int64 *result; // rax

  v2 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = v5 + 4;
    v7 = a2[2];
    v8 = a2;
    if ( a2[3] >= 8uLL )
      v8 = (_QWORD *)*a2;
    v9 = v5[6];
    if ( (unsigned __int64)v5[7] >= 8 )
      v6 = (_QWORD *)*v6;
    v10 = a2[2];
    if ( v7 >= v9 )
      v10 = v5[6];
    v11 = _o__wcsnicmp(v6, v8, v10);
    v12 = v9 - v7;
    if ( !v11 )
      v11 = v12;
    if ( v11 >= 0 )
    {
      v2 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( *((_BYTE *)v2 + 25) )
    return (__int64 *)*a1;
  v13 = v2 + 4;
  v14 = v2[6];
  if ( (unsigned __int64)v2[7] >= 8 )
    v13 = (_QWORD *)*v13;
  v15 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v16 = v2[6];
  if ( v14 >= v15 )
    v16 = v15;
  v17 = _o__wcsnicmp(a2, v13, v16);
  v18 = v15 - v14;
  if ( !v17 )
    v17 = v18;
  v19 = v17 >= 0;
  result = v2;
  if ( !v19 )
    return (__int64 *)*a1;
  return result;
}
