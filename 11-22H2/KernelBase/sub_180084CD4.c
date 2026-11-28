/*
 * XREFs of sub_180084CD4 @ 0x180084CD4
 * Callers:
 *     sub_180084C44 @ 0x180084C44 (sub_180084C44.c)
 *     sub_1800AF7F0 @ 0x1800AF7F0 (sub_1800AF7F0.c)
 *     sub_1800AF904 @ 0x1800AF904 (sub_1800AF904.c)
 *     sub_1800B0798 @ 0x1800B0798 (sub_1800B0798.c)
 *     sub_180171D40 @ 0x180171D40 (sub_180171D40.c)
 *     sub_180171EE0 @ 0x180171EE0 (sub_180171EE0.c)
 *     sub_180171FC0 @ 0x180171FC0 (sub_180171FC0.c)
 *     sub_1801720E0 @ 0x1801720E0 (sub_1801720E0.c)
 *     sub_180172250 @ 0x180172250 (sub_180172250.c)
 *     sub_180172310 @ 0x180172310 (sub_180172310.c)
 *     sub_1801723E0 @ 0x1801723E0 (sub_1801723E0.c)
 *     sub_1801724B0 @ 0x1801724B0 (sub_1801724B0.c)
 *     sub_180172764 @ 0x180172764 (sub_180172764.c)
 *     sub_1801728C0 @ 0x1801728C0 (sub_1801728C0.c)
 *     sub_180173500 @ 0x180173500 (sub_180173500.c)
 *     sub_1801735FC @ 0x1801735FC (sub_1801735FC.c)
 *     GetConsoleProcessList @ 0x180173C90 (GetConsoleProcessList.c)
 * Callees:
 *     sub_180043150 @ 0x180043150 (sub_180043150.c)
 */

NTSTATUS __fastcall sub_180084CD4(
        __int64 a1,
        _DWORD *a2,
        int a3,
        int a4,
        _DWORD *a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8)
{
  return sub_180043150(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a1, a2, a3, a4, a5, a6, a7, a8);
}
