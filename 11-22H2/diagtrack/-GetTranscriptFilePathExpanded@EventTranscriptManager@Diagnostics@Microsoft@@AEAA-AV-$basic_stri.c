/*
 * XREFs of ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FC4E4
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162B14 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1802FC2C8 (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FCC18 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180300D64 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FC454 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
        __int64 a1,
        _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __m128i *TranscriptDirectoryPathExpanded; // rax
  void **v6; // rdi
  int appended; // eax
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 24);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 24));
  if ( *(_QWORD *)(a1 + 152) )
  {
    v6 = (void **)(a1 + 136);
  }
  else
  {
    TranscriptDirectoryPathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                                   a1,
                                                   v9);
    v6 = (void **)(a1 + 136);
    std::wstring::assign<std::wstring_view,0>(v6, TranscriptDirectoryPathExpanded);
    *(_QWORD *)v9 = L"\\EventTranscript.db";
    *(_QWORD *)&v9[2] = 19LL;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(v6, (__int64)v9);
    if ( appended < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBC3,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)appended,
        v9[0]);
  }
  std::wstring::operator std::wstring_view(v6, a2);
  _Mtx_unlock(v4);
  return a2;
}
