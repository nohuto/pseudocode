/*
 * XREFs of sub_1C0006098 @ 0x1C0006098
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C0006098(__int64 a1, int a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3);
  result = *(unsigned int *)(v3 + 64);
  v7 = ((unsigned __int8)*(_DWORD *)(v3 + 180) + 1) & 7;
  *(_DWORD *)(v3 + 180) = v7;
  v7 *= 32LL;
  *(_DWORD *)(v7 + v3 + 192) = a2;
  *(_DWORD *)(v7 + v3 + 184) = a3;
  *(_DWORD *)(v7 + v3 + 188) = result;
  *(_DWORD *)(v3 + 64) = a2;
  return result;
}
