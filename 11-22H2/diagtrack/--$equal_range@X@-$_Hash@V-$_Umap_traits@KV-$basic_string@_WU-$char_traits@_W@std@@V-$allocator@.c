/*
 * XREFs of ??$equal_range@X@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x1800D6CE0
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180317CF4 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180328F40 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::equal_range<void>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  __int64 v5; // r9
  unsigned __int64 i; // r10
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // r8
  __int64 *v12; // rax
  int v13; // r9d
  __int64 *v14; // rdx
  __int64 *v15; // rcx
  bool v16; // zf
  _QWORD *result; // rax

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v7 = *((unsigned __int8 *)a3 + i);
    v5 = 0x100000001B3LL * (v7 ^ v5);
  }
  v8 = a1[3];
  v9 = v5 & a1[6];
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
      v15 = (__int64 *)*v12;
      v16 = v12 == *(__int64 **)(v8 + 8 * v11 + 8);
      v12 = (__int64 *)*v12;
    }
    while ( !v16 && v13 == *((_DWORD *)v15 + 4) );
    v10 = v12;
  }
  result = a2;
  *a2 = v14;
  a2[1] = v10;
  return result;
}
