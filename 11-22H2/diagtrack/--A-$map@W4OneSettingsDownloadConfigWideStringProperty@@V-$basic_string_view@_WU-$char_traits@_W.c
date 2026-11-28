/*
 * XREFs of ??A?$map@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@@std@@QEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@Z @ 0x180165FB4
 * Callers:
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18020DDFC (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 * Callees:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigWideStringProperty@@$$V@?$map@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAW4OneSettingsDownloadConfigWideStringProperty@@@Z @ 0x1800CBD94 (--$_Try_emplace@W4OneSettingsDownloadConfigWideStringProperty@@$$V@-$map@W4OneSettingsDownloadCo.c)
 */

__int64 __fastcall std::map<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view>::operator[](
        _QWORD *a1,
        int *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view>::_Try_emplace<enum OneSettingsDownloadConfigWideStringProperty,>(
                      a1,
                      (__int64)v3,
                      a2)
       + 40LL;
}
