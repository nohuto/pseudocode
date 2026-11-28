/*
 * XREFs of sub_18015850C @ 0x18015850C
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 * Callees:
 *     sub_180158704 @ 0x180158704 (sub_180158704.c)
 */

__int64 __fastcall sub_18015850C(void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180158704(v1);
  return result;
}
