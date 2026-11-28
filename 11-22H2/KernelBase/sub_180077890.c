/*
 * XREFs of sub_180077890 @ 0x180077890
 * Callers:
 *     sub_180079FDC @ 0x180079FDC (sub_180079FDC.c)
 * Callees:
 *     sub_1800778D8 @ 0x1800778D8 (sub_1800778D8.c)
 */

__int64 __fastcall sub_180077890(__int64 *a1, void *a2)
{
  __int64 v3; // rax

  a1[1] = (__int64)a2;
  *((_BYTE *)a1 + 16) = 1;
  sub_1800778D8(a2);
  v3 = *a1;
  *((_DWORD *)a1 + 5) = 1;
  return (*(__int64 (__fastcall **)(__int64 *))(v3 + 8))(a1);
}
