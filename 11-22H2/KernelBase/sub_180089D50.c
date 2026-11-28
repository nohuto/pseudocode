/*
 * XREFs of sub_180089D50 @ 0x180089D50
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     <none>
 */

unsigned __int64 sub_180089D50()
{
  return MEMORY[0x7FFE0014] + (MEMORY[0x7FFE0014] & 0xFFFFFFFF00000000uLL) - 116444736000000000LL;
}
