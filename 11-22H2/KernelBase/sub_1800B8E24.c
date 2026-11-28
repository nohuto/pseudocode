/*
 * XREFs of sub_1800B8E24 @ 0x1800B8E24
 * Callers:
 *     sub_18000A1CC @ 0x18000A1CC (sub_18000A1CC.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 */

__int64 __fastcall sub_1800B8E24(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  if ( !*(_BYTE *)(v1 + 4) || sub_1800879A4((_DWORD *)(v1 + 24)) )
    return 0LL;
  return v2;
}
