/*
 * XREFs of SetConsoleInputExeNameW @ 0x180089220
 * Callers:
 *     SetConsoleInputExeNameA @ 0x180172820 (SetConsoleInputExeNameA.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall SetConsoleInputExeNameW(_WORD *Src)
{
  __int64 v2; // rbx

  v2 = -1LL;
  do
    ++v2;
  while ( Src[v2] );
  if ( (unsigned int)(v2 - 1) > 0xFE )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    RtlAcquireSRWLockExclusive(&stru_180384CD8);
    memcpy(&unk_180382260, Src, 2LL * (unsigned int)v2);
    word_180382460 = v2;
    RtlReleaseSRWLockExclusive(&stru_180384CD8);
    return 1LL;
  }
}
