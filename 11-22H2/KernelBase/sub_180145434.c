/*
 * XREFs of sub_180145434 @ 0x180145434
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_180145434(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned __int16 *a4, __int64 a5)
{
  unsigned __int16 v5; // r10
  __int64 v6; // rdx

  v5 = *(_WORD *)(a2 + 2LL * *a3);
  *a4 = v5;
  v6 = *(_QWORD *)(a1 + 16);
  if ( (v5 != *(_WORD *)(v6 + 6) || *a3 == *(_WORD *)(v6 + 10)) && (unsigned __int16)(v5 + 0x2000) > 0x18FFu )
    return sub_18004BD20(a4, a5);
  RtlSetLastWin32Error(0x459u);
  return 0LL;
}
