/*
 * XREFs of IppStartLocalityModule @ 0x1C00D1310
 * Callers:
 *     <none>
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0094488 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppStartLocalityModule()
{
  __int64 v0; // r8
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0221920, 1, 0) )
    return 0LL;
  HashTable = &::HashTable;
  dword_1C0221950 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_1C0221958);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    v2 = 0LL;
    dword_1C0221900 = 2;
    IppDeferNetworkStateUpdateProcessing(&v2, -1, 0LL, 2);
    _InterlockedExchangeAdd(&IpModuleStatus, 0x40u);
    return 0LL;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"locality table (IPNG)");
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C0221920, 0);
  return 3221225626LL;
}
