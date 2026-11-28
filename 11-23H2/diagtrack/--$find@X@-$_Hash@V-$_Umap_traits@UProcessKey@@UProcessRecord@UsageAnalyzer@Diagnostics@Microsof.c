/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUProcessKey@@@Z @ 0x1800A9164
 * Callers:
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1800A90D0 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 * Callees:
 *     ??$?RUProcessKey@@@?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@QEBA_KAEBUProcessKey@@@Z @ 0x1800A91E8 (--$-RUProcessKey@@@-$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Micro.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *result; // rax

  v6 = std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>::operator()<ProcessKey>(
         a1,
         a3);
  v7 = a1[3];
  v8 = 2 * (a1[6] & v6);
  v9 = *(_QWORD *)(v7 + 8 * v8 + 8);
  if ( v9 == a1[1] )
  {
LABEL_8:
    v9 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 8 * v8);
    while ( *(_DWORD *)a3 != *(_DWORD *)(v9 + 16) || *(_QWORD *)(a3 + 8) != *(_QWORD *)(v9 + 24) )
    {
      if ( v9 == v10 )
        goto LABEL_8;
      v9 = *(_QWORD *)(v9 + 8);
    }
  }
  result = a2;
  if ( !v9 )
    v9 = a1[1];
  *a2 = v9;
  return result;
}
