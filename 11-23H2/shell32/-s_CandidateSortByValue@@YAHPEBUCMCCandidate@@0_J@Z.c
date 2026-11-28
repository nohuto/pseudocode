/*
 * XREFs of ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x18059EA04
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z @ 0x18059D278 (-Search@-$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18059E62C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CandidateSortByValue(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v3; // rdi
  LCID ThreadLocale; // eax

  lpString2 = *a2;
  v3 = *a1;
  ThreadLocale = GetThreadLocale();
  return (unsigned int)(CompareStringW(ThreadLocale, 1u, v3, -1, lpString2, -1) - 2);
}
