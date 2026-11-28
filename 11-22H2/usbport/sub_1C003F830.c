/*
 * XREFs of sub_1C003F830 @ 0x1C003F830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00354C4 @ 0x1C00354C4 (sub_1C00354C4.c)
 */

void __fastcall __noreturn sub_1C003F830(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v6; // rbx

  v6 = *(_QWORD *)(a1 - 7128) + 32LL * (unsigned int)(*(_DWORD *)(a1 - 7136) & *(_DWORD *)(a1 - 7144));
  sub_1C00354C4(*(_QWORD **)(a1 - 7152), 0, 0LL);
  KeBugCheckEx(0xFEu, 7uLL, v6, BugCheckParameter3, a3);
}
