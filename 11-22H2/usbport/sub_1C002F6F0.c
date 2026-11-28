/*
 * XREFs of sub_1C002F6F0 @ 0x1C002F6F0
 * Callers:
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     sub_1C002F1D8 @ 0x1C002F1D8 (sub_1C002F1D8.c)
 *     sub_1C002F5EC @ 0x1C002F5EC (sub_1C002F5EC.c)
 *     sub_1C002F85C @ 0x1C002F85C (sub_1C002F85C.c)
 *     sub_1C002FBDC @ 0x1C002FBDC (sub_1C002FBDC.c)
 *     sub_1C002FCC8 @ 0x1C002FCC8 (sub_1C002FCC8.c)
 *     sub_1C002FF70 @ 0x1C002FF70 (sub_1C002FF70.c)
 */

__int64 __fastcall sub_1C002F6F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  ULONG_PTR v13; // rcx

  v3 = *(_QWORD *)(a3 + 184);
  v7 = *(_QWORD *)(v3 + 32);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0044410, 0x10uLL) == 16 )
    return sub_1C002F85C(v8, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0044340, 0x10uLL) == 16 )
    return sub_1C002FCC8(a1, a2, v7, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0044200, 0x10uLL) == 16 )
    return sub_1C002FF70(v10, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0044310, 0x10uLL) == 16 )
    return sub_1C002FBDC(v11, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0044480, 0x10uLL) == 16 )
    return sub_1C002F1D8(v12, a2, a3);
  if ( RtlCompareMemory(*(const void **)(v3 + 8), &unk_1C0044470, 0x10uLL) == 16 )
    return sub_1C002F5EC(v13, a2, a3);
  return *(unsigned int *)(a3 + 48);
}
