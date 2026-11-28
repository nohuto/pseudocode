/*
 * XREFs of sub_180172AD4 @ 0x180172AD4
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x180172BD0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     sub_180172DD8 @ 0x180172DD8 (sub_180172DD8.c)
 */

__int64 __fastcall sub_180172AD4(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_180172DD8(**(PVOID **)a1);
  }
  return result;
}
