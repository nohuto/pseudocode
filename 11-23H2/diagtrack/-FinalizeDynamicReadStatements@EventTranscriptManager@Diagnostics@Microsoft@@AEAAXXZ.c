/*
 * XREFs of ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180131798
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801316F4 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x1802FC858 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x1801318E4 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAAXXZ @ 0x180131908 (-clear@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  _WORD *v2; // rcx
  _WORD *v3; // rcx

  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2584, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2592, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::reset((char *)this + 2600, 0LL);
  v2 = (_WORD *)((char *)this + 2728);
  if ( *((_QWORD *)this + 344) >= 8uLL )
    v2 = (_WORD *)*((_QWORD *)this + 341);
  *((_QWORD *)this + 343) = 0LL;
  *v2 = 0;
  v3 = (_WORD *)((char *)this + 2760);
  if ( *((_QWORD *)this + 348) >= 8uLL )
    v3 = (_WORD *)*((_QWORD *)this + 345);
  *((_QWORD *)this + 347) = 0LL;
  *v3 = 0;
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::clear((char *)this + 2792);
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::clear((char *)this + 2808);
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::clear((char *)this + 2824);
  *((_BYTE *)this + 2840) = 0;
}
