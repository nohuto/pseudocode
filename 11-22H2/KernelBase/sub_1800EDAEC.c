/*
 * XREFs of sub_1800EDAEC @ 0x1800EDAEC
 * Callers:
 *     sub_1800EBD30 @ 0x1800EBD30 (sub_1800EBD30.c)
 *     sub_1800EEB30 @ 0x1800EEB30 (sub_1800EEB30.c)
 * Callees:
 *     sub_1800ED8EC @ 0x1800ED8EC (sub_1800ED8EC.c)
 */

__int64 sub_1800EDAEC()
{
  char v0; // al

  v0 = sub_1800ED8EC(dword_1803846F8);
  return sub_1800EDB14(v0 != 0);
}
