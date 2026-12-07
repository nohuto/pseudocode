/*
 * XREFs of SmmIommuMapIdentityRange
 * Callers:
 *     SmmMapIommu
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SmmIommuMapIdentityRange(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64))SmmGlobal.V1.MapIdentityRange)(a1, 3LL);
}
