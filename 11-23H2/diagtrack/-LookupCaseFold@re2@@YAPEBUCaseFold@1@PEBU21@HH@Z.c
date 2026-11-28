/*
 * XREFs of ?LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z @ 0x1802CC648
 * Callers:
 *     re2::AddFoldedRange @ 0x1802CB90C (re2--AddFoldedRange.c)
 *     ?CycleFoldRune@re2@@YAHH@Z @ 0x1802CBC94 (-CycleFoldRune@re2@@YAHH@Z.c)
 * Callees:
 *     <none>
 */

const struct re2::CaseFold *__fastcall re2::LookupCaseFold(re2 *this, const struct re2::CaseFold *a2, int a3)
{
  unsigned __int64 v4; // r9
  int v5; // r10d
  __int64 v6; // r8
  const struct re2::CaseFold *result; // rax

  v4 = (unsigned __int64)"A";
  v5 = 358;
  while ( v5 > 0 )
  {
    v6 = v5 / 2;
    result = (const struct re2::CaseFold *)(v4 + 12 * v6);
    if ( a3 < *(_DWORD *)result )
      goto LABEL_6;
    if ( a3 <= *((_DWORD *)result + 1) )
      return result;
    if ( a3 >= *(_DWORD *)result )
    {
      v4 += 12LL * ((int)v6 + 1);
      v5 += -1 - v6;
    }
    else
    {
LABEL_6:
      v5 /= 2;
    }
  }
  return (const struct re2::CaseFold *)(v4 & -(__int64)(v4 < (unsigned __int64)&unk_1803CCAB8));
}
