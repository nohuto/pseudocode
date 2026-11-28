/*
 * XREFs of IpGetSessionInformationCopy @ 0x1C0179A90
 * Callers:
 *     IPSecDeepCopyPacket @ 0x1C024CF18 (IPSecDeepCopyPacket.c)
 * Callees:
 *     IppStrongCopyPacket @ 0x1C0182600 (IppStrongCopyPacket.c)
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
