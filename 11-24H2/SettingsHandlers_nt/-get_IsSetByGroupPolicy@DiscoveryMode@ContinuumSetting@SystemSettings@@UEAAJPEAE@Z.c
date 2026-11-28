/*
 * XREFs of ?get_IsSetByGroupPolicy@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x18022FBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::get_IsSetByGroupPolicy(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        unsigned __int8 *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v6 = 0;
  *((_BYTE *)this + 313) = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v5) >= 0
    && (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPCOverInfrastructure", &v6) >= 0
    && !v5
    && !v6 )
  {
    *((_BYTE *)this + 313) = 1;
  }
  *a2 = *((_BYTE *)this + 313);
  return 0LL;
}
