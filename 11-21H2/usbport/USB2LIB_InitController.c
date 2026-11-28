/*
 * XREFs of USB2LIB_InitController @ 0x1C002CCC0
 * Callers:
 *     MPx_InitializeHsbController @ 0x1C0027098 (MPx_InitializeHsbController.c)
 * Callees:
 *     memset @ 0x1C0019580 (memset.c)
 *     init_tt @ 0x1C002C65C (init_tt.c)
 */

__int64 __fastcall USB2LIB_InitController(__int64 a1)
{
  *(_DWORD *)a1 = 1667785324;
  *(_WORD *)(a1 + 1040) = 100;
  *(_DWORD *)(a1 + 1044) = 7000;
  *(_DWORD *)(a1 + 1048) = 2;
  memset((void *)(a1 + 8), 0, 0x400uLL);
  return init_tt(a1 + 8, a1 + 1056);
}
