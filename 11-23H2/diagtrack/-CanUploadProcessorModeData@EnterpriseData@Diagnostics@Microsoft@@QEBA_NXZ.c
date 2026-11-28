/*
 * XREFs of ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019047C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1801245E0 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801CC494 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VAadDeviceTokenType@23@@Z @ 0x18019074C (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180190A0C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v1; // bl
  __int64 v3; // r8
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_BYTE *)this + 864) && Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
  {
    LOBYTE(v3) = 0;
    return *(_QWORD *)(Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken(this, v5, v3) + 8) != 0LL;
  }
  return v1;
}
