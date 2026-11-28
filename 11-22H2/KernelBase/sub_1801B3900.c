/*
 * XREFs of sub_1801B3900 @ 0x1801B3900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B3900(__int64 a1, __int64 a2, __int64 a3)
{
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0xFFFFFFFFLL;
}
