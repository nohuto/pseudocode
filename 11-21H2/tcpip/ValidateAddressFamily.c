/*
 * XREFs of ValidateAddressFamily @ 0x1C00BCF4C
 * Callers:
 *     NetioEnumerateAddress @ 0x1C00BCBC4 (NetioEnumerateAddress.c)
 *     InternalRegisterChangeNotification @ 0x1C00BCE64 (InternalRegisterChangeNotification.c)
 *     InternalGetIpInterfaceTable @ 0x1C01BFBF4 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(unsigned __int16 a1)
{
  int v1; // eax
  bool result; // al

  result = 0;
  if ( a1 <= 0x17u )
  {
    v1 = 8388613;
    if ( _bittest(&v1, a1) )
      return 1;
  }
  return result;
}
