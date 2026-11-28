/*
 * XREFs of ??1AutoDeleteFile@@QEAA@XZ @ 0x1800F6D9C
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800F4F1C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C43A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x180350DA9 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$19 @ 0x180350E15 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$6 @ 0x18035A7CD (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$6.c)
 * Callees:
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800F6DC0 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall AutoDeleteFile::~AutoDeleteFile(void **this)
{
  AutoDeleteFile::Close((AutoDeleteFile *)this);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
}
