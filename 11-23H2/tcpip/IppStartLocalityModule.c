/*
 * XREFs of IppStartLocalityModule @ 0x1C00D1C40
 * Callers:
 *     <none>
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0094C08 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppStartLocalityModule()
{
  __int64 v0; // r8
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C02228E0, 1, 0) )
    return 0LL;
  HashTable = &::HashTable;
  dword_1C0222910 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_1C0222918);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    v2 = 0LL;
    dword_1C02228C0 = 2;
    IppDeferNetworkStateUpdateProcessing(&v2, -1, 0LL, 2);
    _InterlockedExchangeAdd(&IpModuleStatus, 0x40u);
    return 0LL;
  }
  if ( byte_1C0222703 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"locality table (IPNG)");
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C02228E0, 0);
  return 3221225626LL;
}
