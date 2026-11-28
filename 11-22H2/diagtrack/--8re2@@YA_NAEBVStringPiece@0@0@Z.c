/*
 * XREFs of ??8re2@@YA_NAEBVStringPiece@0@0@Z @ 0x1802CCB6C
 * Callers:
 *     re2::LookupGroup @ 0x1802CD95C (re2--LookupGroup.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

char __fastcall re2::operator==(__int64 a1, __int64 a2)
{
  size_t v2; // r8
  const void *v4; // rdx
  char v5; // bl

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != *(_QWORD *)(a2 + 8) )
    return 0;
  v4 = *(const void **)a2;
  if ( *(const void **)a1 == v4 )
    return 1;
  v5 = 0;
  if ( !v2 || !memcmp_0(*(const void **)a1, v4, v2) )
    return 1;
  return v5;
}
