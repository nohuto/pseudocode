/*
 * XREFs of ?length@blob@bond@@QEBAIXZ @ 0x180064F5C
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::blob::length(bond::blob *this)
{
  return *((unsigned int *)this + 6);
}
