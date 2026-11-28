/*
 * XREFs of sub_1C00272B0 @ 0x1C00272B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00354C4 @ 0x1C00354C4 (sub_1C00354C4.c)
 */

void __fastcall __noreturn sub_1C00272B0(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  __int64 v3; // rdi
  ULONG_PTR v4; // rbp

  v1 = a1 - 7168;
  sub_1C00117B0(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v2 = *(unsigned __int16 *)(v1 + 1364);
  v3 = *(unsigned __int16 *)(v1 + 1366);
  v4 = *(_QWORD *)(v1 + 40) + 32LL * (unsigned int)(*(_DWORD *)(v1 + 24) & *(_DWORD *)(v1 + 32));
  sub_1C00354C4(*(PVOID *)(v1 + 16));
  KeBugCheckEx(0xFEu, 3uLL, v3 | ((unsigned __int64)v2 << 16), v4, 0LL);
}
