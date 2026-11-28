/*
 * XREFs of sub_180043A3C @ 0x180043A3C
 * Callers:
 *     sub_180041F54 @ 0x180041F54 (sub_180041F54.c)
 *     sub_1800829BC @ 0x1800829BC (sub_1800829BC.c)
 * Callees:
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 */

__int64 __fastcall sub_180043A3C(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1[1];
  if ( v2 )
    result = sub_1800681C8(v2);
  if ( *a1 )
    return sub_1800681C8(*a1);
  return result;
}
