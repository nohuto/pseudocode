/*
 * XREFs of sub_180163920 @ 0x180163920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801635E0 @ 0x1801635E0 (sub_1801635E0.c)
 *     sub_180163658 @ 0x180163658 (sub_180163658.c)
 *     sub_180163894 @ 0x180163894 (sub_180163894.c)
 */

__int64 __fastcall sub_180163920(unsigned int (__fastcall **a1)(const WCHAR *), const WCHAR *a2, _DWORD *a3)
{
  unsigned int v6; // r8d
  DWORD v7; // r9d

  if ( (*(_BYTE *)a3 & 0x10) != 0 )
  {
    sub_1801635E0((__int64)a1, a2, a3);
    v6 = sub_180163894(a3) + 1;
  }
  else
  {
    v7 = sub_180163658(a1, a2, a3);
    v6 = 0;
  }
  return sub_1801638C4((__int64)a1, (__int64)a2, v6, v7);
}
