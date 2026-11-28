/*
 * XREFs of sub_1800E5FD0 @ 0x1800E5FD0
 * Callers:
 *     sub_1800D80AC @ 0x1800D80AC (sub_1800D80AC.c)
 *     sub_1800DFD0C @ 0x1800DFD0C (sub_1800DFD0C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800E5FD0(_DWORD *a1, unsigned __int64 a2)
{
  return a2 >= 5
      && (*a1 & 0x3F | ((*a1 & 0x3F00 | ((*a1 & 0x3F0000 | (unsigned __int64)((*a1 >> 2) & 0xFC00000)) >> 2)) >> 2)) == a2
      && (*a1 & 0xC0C0C0C0) == -2143256512;
}
