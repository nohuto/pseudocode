/*
 * XREFs of ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180092050
 * Callers:
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1800919E4 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18013A96C (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUProcessKey@@@Z @ 0x1800920E4 (--$find@X@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsof.c)
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBUProcessKey@@@Z @ 0x1802ACF48 (--$_Try_emplace@AEBUProcessKey@@$$V@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAna.c)
 *     ??4ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802ADF40 (--4ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?at@?$unordered_map@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEBUProcessKey@@@Z @ 0x1802B09D4 (-at@-$unordered_map@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@UProcessKey.c)
 */

struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *__fastcall Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct ProcessKey *a2)
{
  char *v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)this + 432;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::find<void>(
    (char *)this + 432,
    &v9,
    a2);
  if ( v9 != *((_QWORD *)this + 55) )
    return (struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v9 + 32);
  if ( *((_QWORD *)this + 56) > 0x44CuLL )
    return 0LL;
  v6 = *(_QWORD *)std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Try_emplace<ProcessKey const &,>(
                    v4,
                    v8,
                    a2);
  v7 = std::unordered_map<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>::at(v4);
  Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::operator=(v6 + 32, v7);
  return (struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v6 + 32);
}
