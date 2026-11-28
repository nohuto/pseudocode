/*
 * XREFs of sub_1801547B0 @ 0x1801547B0
 * Callers:
 *     sub_180154818 @ 0x180154818 (sub_180154818.c)
 *     sub_180154C88 @ 0x180154C88 (sub_180154C88.c)
 * Callees:
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 */

__int64 __fastcall sub_1801547B0(HKEY **a1)
{
  HKEY *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CloseStateContainer(v1);
  return result;
}
