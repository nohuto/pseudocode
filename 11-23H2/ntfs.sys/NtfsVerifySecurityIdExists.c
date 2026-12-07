/*
 * XREFs of NtfsVerifySecurityIdExists
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid
 * Callees:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 */

bool __fastcall NtfsVerifySecurityIdExists(_LIST_ENTRY *a1, int a2)
{
  __int64 Flink; // rax
  bool v3; // bl
  PVOID Bcb; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  Flink = (__int64)a1[6].Flink;
  Bcb = 0LL;
  v6 = 0LL;
  v3 = MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, Flink, a2, &v6, &Bcb) != 0;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v3;
}
