/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C0263E10
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163184 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A7344 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     ReferenceAdd @ 0x1C00E0AF6 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
