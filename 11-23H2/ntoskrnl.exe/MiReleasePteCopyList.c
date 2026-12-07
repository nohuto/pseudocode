/*
 * XREFs of MiReleasePteCopyList
 * Callers:
 *     MiCopyPagesIntoEnclave
 * Callees:
 *     MiReleasePtes
 */

char __fastcall MiReleasePteCopyList(__int64 a1)
{
  unsigned int v1; // r8d
  char result; // al

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 )
  {
    return MiReleasePtes((__int64)&qword_140C69A00, *(_QWORD *)(a1 + 16), v1);
  }
  return result;
}
