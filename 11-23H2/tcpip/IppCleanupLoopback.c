/*
 * XREFs of IppCleanupLoopback @ 0x1C01927B0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C0192A20 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C0192AF8 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
