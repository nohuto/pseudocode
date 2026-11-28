/*
 * XREFs of sub_1800D86D0 @ 0x1800D86D0
 * Callers:
 *     sub_1800DEF44 @ 0x1800DEF44 (sub_1800DEF44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D86D0(unsigned __int64 *a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int128 v4; // rax
  int v5; // ecx

  v4 = *a1 * (unsigned __int128)*a3;
  if ( (v4 & 0x8000000000000000uLL) != 0LL )
    ++*((_QWORD *)&v4 + 1);
  *(_QWORD *)&v4 = a2;
  v5 = *((_DWORD *)a1 + 2) + 64;
  *(_QWORD *)a2 = *((_QWORD *)&v4 + 1);
  *(_DWORD *)(a2 + 8) = *((_DWORD *)a3 + 2) + v5;
  return v4;
}
