/*
 * XREFs of IPSecIsSaZombie @ 0x1C02528CC
 * Callers:
 *     IPsecCacheSA @ 0x1C019B844 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019BA48 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
