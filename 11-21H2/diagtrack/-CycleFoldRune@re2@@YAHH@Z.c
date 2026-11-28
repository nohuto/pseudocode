/*
 * XREFs of ?CycleFoldRune@re2@@YAHH@Z @ 0x1802900E0
 * Callers:
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180292458 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 * Callees:
 *     ?LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z @ 0x180290AA0 (-LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z.c)
 */

__int64 __fastcall re2::CycleFoldRune(re2 *this, const struct re2::CaseFold *a2, __int64 a3, int a4)
{
  re2 *v4; // rax
  unsigned int v5; // r8d

  v4 = re2::LookupCaseFold(this, a2, (int)this, a4);
  if ( v4 && (signed int)v5 >= *(_DWORD *)v4 )
    return re2::ApplyFold(v4, (const struct re2::CaseFold *)v5);
  else
    return v5;
}
