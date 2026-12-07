/*
 * XREFs of PciQueryBridgeInterface
 * Callers:
 *     PciProcessNewBridgedBus
 * Callees:
 *     memset
 *     PciSendPnpIrp
 */

__int64 __fastcall PciQueryBridgeInterface(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  _QWORD v7[11]; // [rsp+20h] [rbp-58h] BYREF

  memset(v7, 0, 0x48uLL);
  v4 = *a1;
  v7[4] = 0LL;
  LOWORD(v7[0]) = 2075;
  v7[1] = &GUID_PCI_BRIDGE_INTERFACE;
  v5 = *(_DEVICE_OBJECT **)(v4 + 280);
  LODWORD(v7[2]) = 132592;
  v7[3] = a2;
  return PciSendPnpIrp(v5, (__int64)v7);
}
