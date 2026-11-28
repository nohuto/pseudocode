/*
 * XREFs of ?PersistDmaApplicabilityToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A79D4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E690C (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@23@@Z @ 0x1801A7704 (-IsRegionPolicyApplicable@LifetimeManager@Diagnostics@Microsoft@@QEBA_NVApplicableRegionPolicy@2.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::PersistDmaApplicabilityToRegistry(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  unsigned __int8 IsRegionPolicyApplicable; // al
  int v2; // eax
  unsigned int v3; // ebx
  int v5[4]; // [rsp+30h] [rbp-28h] BYREF
  int v6[4]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsRegionPolicyApplicable = Microsoft::Diagnostics::LifetimeManager::IsRegionPolicyApplicable((__int64)this, 0LL);
  *(_OWORD *)v5 = *(_OWORD *)&off_18037D4F0;
  *(_OWORD *)v6 = *(_OWORD *)&off_1803737C8;
  v2 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         (__int64)v6,
         (__int64)v5,
         IsRegionPolicyApplicable,
         0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x796,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
