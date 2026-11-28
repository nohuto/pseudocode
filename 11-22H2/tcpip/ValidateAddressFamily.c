/*
 * XREFs of ValidateAddressFamily @ 0x1C00C7B20
 * Callers:
 *     InternalRegisterChangeNotification @ 0x1C00C778C (InternalRegisterChangeNotification.c)
 *     NetioEnumerateAddress @ 0x1C00C7884 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceTable @ 0x1C01C81E4 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(__int16 a1)
{
  return a1 == 2 || a1 == 23 || a1 == 0;
}
