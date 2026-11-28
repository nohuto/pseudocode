/*
 * XREFs of sub_1C0006220 @ 0x1C0006220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006250 @ 0x1C0006250 (sub_1C0006250.c)
 */

__int64 __fastcall sub_1C0006220(__int64 a1)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  return sub_1C0006250(*(PVOID *)(a1 - 7152));
}
