/*
 * XREFs of ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802D03BC
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1802CECD8 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     memchr_0 @ 0x180347450 (memchr_0.c)
 */

unsigned __int64 __fastcall re2::StringPiece::find(re2::StringPiece *this, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  void *v6; // rax

  v3 = *((_QWORD *)this + 1);
  if ( v3
    && a3 < v3
    && (v4 = *(_QWORD *)this,
        v5 = (void *)(*(_QWORD *)this + v3),
        (v6 = memchr_0((const void *)(*(_QWORD *)this + a3), a2, (size_t)v5 - *(_QWORD *)this - a3)) != 0LL)
    && v6 != v5 )
  {
    return (unsigned __int64)v6 - v4;
  }
  else
  {
    return -1LL;
  }
}
