/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C0264E40
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163DF4 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A81F8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     ReferenceAdd @ 0x1C00E1836 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
