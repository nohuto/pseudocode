/*
 * XREFs of sub_180138238 @ 0x180138238
 * Callers:
 *     sub_180080DF0 @ 0x180080DF0 (sub_180080DF0.c)
 *     sub_180138444 @ 0x180138444 (sub_180138444.c)
 * Callees:
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1801383F0 @ 0x1801383F0 (sub_1801383F0.c)
 */

int __fastcall sub_180138238(_QWORD *a1)
{
  int result; // eax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  result = sub_1801383F0(a1 + 4);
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
