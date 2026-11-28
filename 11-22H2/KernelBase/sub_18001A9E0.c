/*
 * XREFs of sub_18001A9E0 @ 0x18001A9E0
 * Callers:
 *     sub_180017A7C @ 0x180017A7C (sub_180017A7C.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     sub_180155474 @ 0x180155474 (sub_180155474.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001A9E0(int a1)
{
  if ( (unsigned int)(a1 - 100000001) > 0x24 )
    return 39LL;
  else
    return dword_1802CB924[2 * (a1 - 100000000)];
}
