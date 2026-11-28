/*
 * XREFs of ValidateAddressFamily @ 0x1C00C8450
 * Callers:
 *     InternalRegisterChangeNotification @ 0x1C00C80BC (InternalRegisterChangeNotification.c)
 *     NetioEnumerateAddress @ 0x1C00C81B4 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceTable @ 0x1C01C9094 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(__int16 a1)
{
  return a1 == 2 || a1 == 23 || a1 == 0;
}
