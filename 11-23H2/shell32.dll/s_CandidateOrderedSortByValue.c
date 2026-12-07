/*
 * XREFs of ?s_CandidateOrderedSortByValue@@YAHPEBUCMCCandidate@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CandidateOrderedSortByValue(const WCHAR **p1, const WCHAR **p2, LPARAM lParam)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v5; // rdi
  LCID ThreadLocale; // eax
  __int64 result; // rax

  lpString2 = *p2;
  v5 = *p1;
  ThreadLocale = GetThreadLocale();
  result = (unsigned int)(CompareStringW(ThreadLocale, 1u, v5, -1, lpString2, -1) - 2);
  if ( !(_DWORD)result )
  {
    if ( p1 >= p2 )
    {
      return p1 != p2;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
