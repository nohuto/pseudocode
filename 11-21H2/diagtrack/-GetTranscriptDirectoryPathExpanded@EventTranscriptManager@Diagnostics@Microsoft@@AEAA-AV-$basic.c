/*
 * XREFs of ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802BC3DC
 * Callers:
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802BC478 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C032C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
        __int64 a1,
        _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  if ( !*(_QWORD *)(a1 + 112) )
  {
    std::wstring::assign<sz_wstring_view,0>((char **)(a1 + 96), (__m128i *)&off_1803497A0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)(a1 + 96), 1, 0LL);
  }
  v5 = (_QWORD *)(a1 + 96);
  v6 = *(_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v5 = (_QWORD *)*v5;
  *a2 = v5;
  a2[1] = v6;
  _Mtx_unlock(v4);
  return a2;
}
