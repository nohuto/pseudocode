/*
 * XREFs of RaidRegGetDeviceDumpCustomGPLogPage
 * Callers:
 *     RaidSelectDeviceDumpCollectionMode
 * Callees:
 *     PortRegistryReadDeviceKey
 */

__int64 __fastcall RaidRegGetDeviceDumpCustomGPLogPage(__int64 a1, __int64 a2)
{
  UNICODE_STRING v4; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v5 = 4;
  v4 = 0LL;
  RtlInitUnicodeString(&v4, L"DeviceDumpVendorGPLogAddress");
  return PortRegistryReadDeviceKey(*(_DEVICE_OBJECT **)(a1 + 8), 0LL, (__int64)&v4, 4u, &v6, &v5);
}
