/*
 * XREFs of IPSecIsSaZombie @ 0x1C025CE4C
 * Callers:
 *     IPsecCacheSA @ 0x1C01A8AE4 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01A8D00 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
