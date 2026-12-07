/*
 * XREFs of ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::MatchesSpecialPrefix(PCWSTR psz2)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  PCWSTR *v4; // rdi
  int v5; // ebp

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_18070F8A8;
  v5 = lstrlenW(psz2);
  while ( v5 > *((_DWORD *)v4 - 2) || StrCmpNIW(*v4, psz2, v5) )
  {
    ++v3;
    v4 += 2;
    if ( v3 >= 4 )
    {
      return v1;
    }
  }
  return 1;
}
