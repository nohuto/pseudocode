/*
 * XREFs of ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x180139118
 * Callers:
 *     ?OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEB_K@Z @ 0x180138FE8 (-OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 *     ??$emplace@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@$$QEAV?$vector@KV?$allocator@K@std@@@1@@Z @ 0x18027AAF4 (--$emplace@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-$vector@KV-$all.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18027AEE8 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x18027B118 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006C7F0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash::operator()(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm1
  unsigned __int64 v5[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Src; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+100h] [rbp+0h]
  __int64 v9; // [rsp+160h] [rbp+60h]
  char v10; // [rsp+168h] [rbp+68h]

  v2 = *a2;
  v9 = 0LL;
  v10 = 0;
  Src = v2;
  v8 = 0LL;
  SpookyHash::Update((SpookyHash *)v7, (char *)&Src, 0x10uLL);
  v5[0] = *((_QWORD *)a2 + 2);
  SpookyHash::Update((SpookyHash *)v7, (char *)v5, 8uLL);
  v5[0] = 0LL;
  *(_QWORD *)&Src = 0LL;
  SpookyHash::Final((SpookyHash *)v7, v5, (unsigned __int64 *)&Src);
  return v5[0];
}
