/*
 * XREFs of IpGetSessionInformationCopy @ 0x1C01874D8
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C02574D8 (IPSecDeepCopyPacket.c)
 * Callees:
 *     IppStrongCopyPacket @ 0x1C0190208 (IppStrongCopyPacket.c)
 */

__int64 __fastcall IpGetSessionInformationCopy(__int64 *a1)
{
  __int64 v2; // rax

  v2 = IppStrongCopyPacket(*a1);
  if ( !v2 )
    return 3221225626LL;
  *a1 = v2;
  return 0LL;
}
