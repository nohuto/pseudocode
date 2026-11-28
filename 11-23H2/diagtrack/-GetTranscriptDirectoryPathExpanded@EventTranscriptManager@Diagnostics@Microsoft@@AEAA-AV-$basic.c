/*
 * XREFs of ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FAC24
 * Callers:
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FACB4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FF070 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
        __int64 a1,
        _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  void **v5; // rdi

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 24);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 24));
  if ( *(_QWORD *)(a1 + 120) )
  {
    v5 = (void **)(a1 + 104);
  }
  else
  {
    v5 = (void **)(a1 + 104);
    std::wstring::assign(v5, L"%DiagtrackStorageRoot%\\EventTranscript", 0x26uLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v5, 1, 0LL);
  }
  std::wstring::operator std::wstring_view(v5, a2);
  _Mtx_unlock(v4);
  return a2;
}
