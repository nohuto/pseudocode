/*
 * XREFs of sub_1801572AC @ 0x1801572AC
 * Callers:
 *     sub_180013A08 @ 0x180013A08 (sub_180013A08.c)
 *     sub_1800158F8 @ 0x1800158F8 (sub_1800158F8.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B6FB8 @ 0x1800B6FB8 (sub_1800B6FB8.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_1800E824C @ 0x1800E824C (sub_1800E824C.c)
 *     sub_1800EA5DC @ 0x1800EA5DC (sub_1800EA5DC.c)
 * Callees:
 *     sub_180151168 @ 0x180151168 (sub_180151168.c)
 */

__int64 sub_1801572AC(int a1, int a2, int a3, __int64 a4, const char *a5, ...)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v5 = a4;
  sub_180151168(a1, a2, a3, a4, v7, retaddr, a4);
  return v5;
}
