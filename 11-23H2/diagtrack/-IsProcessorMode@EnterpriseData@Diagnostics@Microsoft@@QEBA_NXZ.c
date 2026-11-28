/*
 * XREFs of ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801CC408
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180118864 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E3BD0 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180190A0C (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??R_lambda_6e3867d5816ca804c435714318dc004a_@@QEBA@XZ @ 0x1801CC01C (--R_lambda_6e3867d5816ca804c435714318dc004a_@@QEBA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(Microsoft::Diagnostics::EnterpriseData *this)
{
  bool v2; // bl

  v2 = 1;
  if ( *((_BYTE *)this + 856) )
  {
    if ( !*((_BYTE *)this + 864) || Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
      v2 = *((_QWORD *)this + 111) != 0LL;
  }
  else
  {
    v2 = 0;
  }
  _lambda_6e3867d5816ca804c435714318dc004a_::operator()();
  return v2;
}
