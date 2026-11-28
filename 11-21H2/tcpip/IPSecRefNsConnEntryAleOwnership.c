/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C02597DC
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0154144 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019A0C8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     ReferenceAdd @ 0x1C019DB5C (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
