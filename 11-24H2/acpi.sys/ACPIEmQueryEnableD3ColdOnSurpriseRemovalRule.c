/*
 * XREFs of ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIFilterIrpQueryIdCompletion
 * Callees:
 *     ACPIComputeDeviceIdMutiStringLength
 */

__int64 __fastcall ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule(int a1, _WORD *a2)
{
  __int64 v2; // r10
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]
  __int64 *v8; // [rsp+68h] [rbp+10h] BYREF

  v7 = 0;
  v6 = a1;
  v5[0] = a2;
  v5[1] = 2 * ACPIComputeDeviceIdMutiStringLength(a2);
  v8 = &v4;
  return EmClientRuleEvaluate(
           (__int64)&GUID_EM_RULE_ACPI_DEVICE_ENABLE_D3COLD_ON_SURPRISE_REMOVAL,
           (__int64)&v8,
           1LL,
           v2,
           (__int64)v5,
           24LL);
}
