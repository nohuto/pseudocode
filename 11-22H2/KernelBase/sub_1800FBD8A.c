/*
 * XREFs of sub_1800FBD8A @ 0x1800FBD8A
 * Callers:
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800FBD8A(char a1)
{
  return (a1 & 5) == 5 || (a1 & 0x10) != 0;
}
