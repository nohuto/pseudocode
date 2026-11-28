/*
 * XREFs of sub_1801381EC @ 0x1801381EC
 * Callers:
 *     sub_180042D98 @ 0x180042D98 (sub_180042D98.c)
 * Callees:
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_180138284 @ 0x180138284 (sub_180138284.c)
 */

int __fastcall sub_1801381EC(_QWORD *a1)
{
  int result; // eax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  result = sub_180138284(a1 + 5);
  v3 = (void *)a1[3];
  if ( v3 )
    result = sub_1800681C8(v3);
  v4 = (void *)a1[2];
  if ( v4 )
    result = sub_1800681C8(v4);
  v5 = (void *)a1[1];
  if ( v5 )
    return sub_1800681C8(v5);
  return result;
}
