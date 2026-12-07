/*
 * XREFs of IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 2 && *(_BYTE *)(a1 + 105) != 0;
}
