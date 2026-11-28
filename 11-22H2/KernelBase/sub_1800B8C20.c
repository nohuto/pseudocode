/*
 * XREFs of sub_1800B8C20 @ 0x1800B8C20
 * Callers:
 *     GetCurrentPackagePath2 @ 0x18000A8F0 (GetCurrentPackagePath2.c)
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 */

__int64 __fastcall sub_1800B8C20(__int64 a1)
{
  __int64 v1; // rcx

  if ( !*(_BYTE *)(a1 + 4) || sub_1800879A4((_DWORD *)(a1 + 24)) )
    return 0LL;
  return v1;
}
