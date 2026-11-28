/*
 * XREFs of RngUninitializeRngPool @ 0x1C015A1B4
 * Callers:
 *     TcpCleanupPartitionModule @ 0x1C014D2D4 (TcpCleanupPartitionModule.c)
 *     IppCleanupRouteManager @ 0x1C0182C30 (IppCleanupRouteManager.c)
 * Callees:
 *     <none>
 */

void __fastcall RngUninitializeRngPool(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *a1 = 0LL;
  }
}
