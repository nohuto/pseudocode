/*
 * XREFs of ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x1801981D4
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180097D5C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180151770 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019810C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v3; // rdi
  unsigned int v4; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 632);
  v4 = a3;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
  v7 = (_QWORD *)(32LL * v4 + a1 + 712);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  *a2 = v7;
  a2[1] = v8;
  _Mtx_unlock(v3);
  return a2;
}
