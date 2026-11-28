/*
 * XREFs of sub_180135D84 @ 0x180135D84
 * Callers:
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180135100 @ 0x180135100 (sub_180135100.c)
 */

void __fastcall sub_180135D84(__int64 a1)
{
  if ( a1 )
  {
    if ( lstrlenW((LPCWSTR)a1) > 7 )
      sub_180135100((_WORD *)(a1 + 14), 47, 92, 1);
  }
}
