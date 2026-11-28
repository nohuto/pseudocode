/*
 * XREFs of Ipv6pStartAddressManager @ 0x1C0088390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x1000u);
  return 0LL;
}
