/*
 * XREFs of ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x18019074C
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18001DE24 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019047C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x1801C33B0 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v3; // rdi
  unsigned int v4; // ebx

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 632);
  v4 = a3;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
  std::wstring::operator std::wstring_view((_QWORD *)(32LL * v4 + a1 + 712), a2);
  _Mtx_unlock(v3);
  return a2;
}
