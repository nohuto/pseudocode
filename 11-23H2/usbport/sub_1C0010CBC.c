/*
 * XREFs of sub_1C0010CBC @ 0x1C0010CBC
 * Callers:
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C00197AC @ 0x1C00197AC (sub_1C00197AC.c)
 *     sub_1C001A020 @ 0x1C001A020 (sub_1C001A020.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C00364EC @ 0x1C00364EC (sub_1C00364EC.c)
 *     sub_1C00365A0 @ 0x1C00365A0 (sub_1C00365A0.c)
 *     sub_1C00397A4 @ 0x1C00397A4 (sub_1C00397A4.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C0010CBC(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v7; // rcx
  __int64 result; // rax

  sub_1C00117B0(*(_QWORD *)(a1 + 64));
  sub_1C00117B0(a2);
  v7 = ((unsigned __int8)*(_DWORD *)(a2 + 324) + 1) & 7;
  *(_DWORD *)(a2 + 324) = v7;
  v7 *= 2LL;
  *(_DWORD *)(a2 + 8 * v7 + 328) = a4;
  result = *(unsigned int *)(a2 + 20);
  *(_DWORD *)(a2 + 8 * v7 + 332) = result;
  *(_DWORD *)(a2 + 20) = a3;
  *(_DWORD *)(a2 + 8 * v7 + 336) = a3;
  return result;
}
