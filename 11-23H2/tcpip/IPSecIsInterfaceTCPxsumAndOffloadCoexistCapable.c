/*
 * XREFs of IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x1C02645BC
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C01ABF18 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 2 && *(_BYTE *)(a1 + 105) != 0;
}
