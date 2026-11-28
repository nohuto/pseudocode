/*
 * XREFs of IppCleanupLoopback @ 0x1C0191A50
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C0191CC0 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C0191D98 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
