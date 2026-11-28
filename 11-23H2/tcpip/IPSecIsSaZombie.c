/*
 * XREFs of IPSecIsSaZombie @ 0x1C025DE4C
 * Callers:
 *     IPsecCacheSA @ 0x1C01A9994 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01A9BB0 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
