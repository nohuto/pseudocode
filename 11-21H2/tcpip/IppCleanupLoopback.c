/*
 * XREFs of IppCleanupLoopback @ 0x1C0183CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x1C0183F60 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x1C0184038 (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
