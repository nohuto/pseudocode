/*
 * XREFs of ?_SkipForPerf@CACLIShellFolder@@AEAAHPEBG@Z @ 0x1803BF7CC
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1803BEE60 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 */

__int64 __fastcall CACLIShellFolder::_SkipForPerf(CACLIShellFolder *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (unsigned int)GetUrlSchemeW(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW(a2 + 7, 0x2Fu)) )
    return 1;
  return v3;
}
