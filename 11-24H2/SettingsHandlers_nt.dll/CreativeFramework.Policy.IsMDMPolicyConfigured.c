/*
 * XREFs of ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z
 * Callers:
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool __fastcall CreativeFramework::Policy::IsMDMPolicyConfigured(
        CreativeFramework::Policy *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int IsPolicySetByMobileDeviceManager; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(this);
  v6 = 0;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       (__int64)L"Experience",
                                       (__int64)a2,
                                       (__int64)&v6);
  if ( IsPolicySetByMobileDeviceManager < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      138LL,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  }
  return v6 != 0;
}
