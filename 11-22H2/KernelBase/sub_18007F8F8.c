/*
 * XREFs of sub_18007F8F8 @ 0x18007F8F8
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18007F8F8(unsigned int a1, unsigned int a2)
{
  return a1 >= 3
      && (a1 != 3 || a2 >= 0xA)
      && a1 <= MEMORY[0x7FFE026C]
      && (a1 != MEMORY[0x7FFE026C] || a2 <= MEMORY[0x7FFE0270]);
}
