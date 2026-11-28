/*
 * XREFs of ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180198754
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x18015DE94 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019810C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801C3014 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D9538 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1802C5FD0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??R_lambda_120587a7cc6b6059c833753e307ea6a9_@@QEBA@XZ @ 0x180197F08 (--R_lambda_120587a7cc6b6059c833753e307ea6a9_@@QEBA@XZ.c)
 *     ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801D85BC (-IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  bool IsSettingsStillValid; // [rsp+50h] [rbp+8h]

  IsSettingsStillValid = Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(this);
  _lambda_120587a7cc6b6059c833753e307ea6a9_::operator()();
  return IsSettingsStillValid;
}
