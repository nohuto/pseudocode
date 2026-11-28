/*
 * XREFs of sub_18017FC50 @ 0x18017FC50
 * Callers:
 *     sub_18003DFD8 @ 0x18003DFD8 (sub_18003DFD8.c)
 * Callees:
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18017FC50(const void **a1, __int64 a2)
{
  size_t v4; // r8

  memset((void *)(a2 + 4), 0, 0x24CuLL);
  v4 = 520LL;
  *(_DWORD *)a2 = 32;
  if ( *(_WORD *)a1 < 0x208u )
    v4 = *(unsigned __int16 *)a1;
  memmove((void *)(a2 + 44), a1[1], v4);
  *(_WORD *)(a2 + 562) = 0;
  return 1LL;
}
