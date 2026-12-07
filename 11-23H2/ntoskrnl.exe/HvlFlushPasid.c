/*
 * XREFs of HvlFlushPasid
 * Callers:
 *     <none>
 * Callees:
 *     HvlpFastFlushPasidAddressList
 *     HvlpFlushPasidAddressSpace
 *     HvlpSlowFlushPasidAddressList
 */

char __fastcall HvlFlushPasid(int a1, int a2, __int64 a3, const void *a4, char a5)
{
  if ( (unsigned int)(a3 - 1) > 0x1FD )
  {
    return HvlpFlushPasidAddressSpace(a1, a2);
  }
  if ( (unsigned int)a3 > 0xC )
  {
    return HvlpSlowFlushPasidAddressList(a1, a2, a3, a4, a5);
  }
  return HvlpFastFlushPasidAddressList(a1, a2, a3, a4, a5);
}
