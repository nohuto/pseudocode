/*
 * XREFs of ?LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z @ 0x180290AA0
 * Callers:
 *     re2::AddFoldedRange @ 0x18028FC54 (re2--AddFoldedRange.c)
 *     ?CycleFoldRune@re2@@YAHH@Z @ 0x1802900E0 (-CycleFoldRune@re2@@YAHH@Z.c)
 * Callees:
 *     <none>
 */

const struct re2::CaseFold *__fastcall re2::LookupCaseFold(re2 *this, const struct re2::CaseFold *a2, int a3)
{
  int v3; // r10d
  unsigned __int64 v4; // r9
  int v5; // eax
  _DWORD *v6; // rcx

  v3 = 358;
  v4 = (unsigned __int64)"A";
  while ( v3 > 0 )
  {
    v5 = v3 / 2;
    v6 = (_DWORD *)(v4 + 12LL * (v3 / 2));
    if ( *v6 > a3 )
    {
      v3 /= 2;
    }
    else
    {
      if ( a3 <= v6[1] )
        return (const struct re2::CaseFold *)(v4 + 12LL * v5);
      v4 += 12LL * (v5 + 1);
      v3 += -1 - v5;
    }
  }
  return (const struct re2::CaseFold *)(v4 & -(__int64)(v4 < (unsigned __int64)&_ResolveDelayLoadedAPIFlags));
}
