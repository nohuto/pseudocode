/*
 * XREFs of ??$equal_range@X@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x1801247EC
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x1802DA844 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EC210 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::equal_range<void>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // r8
  __int64 *v12; // rax
  int v13; // r9d
  __int64 *v14; // rdx
  _QWORD *result; // rax
  __int64 *v16; // rcx
  bool v17; // zf

  v5 = 0LL;
  v6 = 0xCBF29CE484222325uLL;
  do
  {
    v7 = *((unsigned __int8 *)a3 + v5++);
    v6 = 0x100000001B3LL * (v7 ^ v6);
  }
  while ( v5 < 4 );
  v8 = a1[3];
  v9 = v6 & a1[6];
  v10 = (__int64 *)a1[1];
  v11 = 2 * v9;
  v12 = *(__int64 **)(v8 + 8 * v11);
  if ( v12 == v10 )
  {
LABEL_7:
    v14 = v10;
  }
  else
  {
    v13 = *a3;
    while ( *((_DWORD *)v12 + 4) != v13 )
    {
      if ( v12 == *(__int64 **)(v8 + 8 * v11 + 8) )
        goto LABEL_7;
      v12 = (__int64 *)*v12;
    }
    v14 = v12;
    do
    {
      v16 = (__int64 *)*v12;
      v17 = v12 == *(__int64 **)(v8 + 8 * v11 + 8);
      v12 = (__int64 *)*v12;
    }
    while ( !v17 && v13 == *((_DWORD *)v16 + 4) );
    v10 = v12;
  }
  result = a2;
  *a2 = v14;
  a2[1] = v10;
  return result;
}
