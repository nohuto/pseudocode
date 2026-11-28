/*
 * XREFs of IPSecIsNsConnectionEntryDeleted @ 0x1C02592B4
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019A0C8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 3) & 1;
}
