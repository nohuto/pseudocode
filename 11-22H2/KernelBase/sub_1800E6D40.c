/*
 * XREFs of sub_1800E6D40 @ 0x1800E6D40
 * Callers:
 *     sub_1800E5B64 @ 0x1800E5B64 (sub_1800E5B64.c)
 *     sub_1800E5CA8 @ 0x1800E5CA8 (sub_1800E5CA8.c)
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E6D40(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    return a1 + 4 * v1;
  *(_BYTE *)a1 = 1;
  return a1 + 4;
}
