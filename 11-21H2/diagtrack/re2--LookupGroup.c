/*
 * XREFs of re2::LookupGroup @ 0x180290B10
 * Callers:
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x180290CB4 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::ParseCCName @ 0x1802915AC (re2--ParseCCName.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802920E0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ??0StringPiece@re2@@QEAA@PEBD@Z @ 0x180287EE0 (--0StringPiece@re2@@QEAA@PEBD@Z.c)
 *     ??8re2@@YA_NAEBVStringPiece@0@0@Z @ 0x18028FC14 (--8re2@@YA_NAEBVStringPiece@0@0@Z.c)
 */

const char **__fastcall re2::LookupGroup(__int64 a1, const char **a2, int a3)
{
  int v3; // ebx
  __int64 v4; // r14
  __int64 v5; // rdi
  const char **v8; // rsi
  re2::StringPiece *v9; // rax
  char v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  v8 = a2;
  while ( v5 < v4 )
  {
    v9 = re2::StringPiece::StringPiece((re2::StringPiece *)v11, *v8);
    if ( re2::operator==((__int64)v9, a1) )
      return &a2[6 * v3];
    ++v3;
    ++v5;
    v8 += 6;
  }
  return 0LL;
}
