/*
 * XREFs of ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E3BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801CC408 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_417e5c9f0e18f5b104ff2a6f16279e58_::operator() @ 0x1801E3260 (_lambda_417e5c9f0e18f5b104ff2a6f16279e58_--operator().c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4494 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v4; // [rsp+50h] [rbp+8h]
  bool IsProcessorMode; // [rsp+58h] [rbp+10h]
  int v6; // [rsp+60h] [rbp+18h] BYREF

  v4 = *((_BYTE *)this + 865);
  IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this);
  try
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
    if ( v4 != *((_BYTE *)this + 865)
      || IsProcessorMode != Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v6, 1);
    }
    lambda_417e5c9f0e18f5b104ff2a6f16279e58_::operator()();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x113,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      v2);
  }
}
