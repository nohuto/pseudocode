/*
 * XREFs of ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017F3F8
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A7574 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  if ( a1[1] == a1[2] )
    return std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
             a1,
             a1[1],
             a2);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a1[1], a2);
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 148);
  return result;
}
