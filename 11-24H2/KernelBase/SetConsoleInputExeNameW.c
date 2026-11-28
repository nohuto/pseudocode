/*
 * XREFs of SetConsoleInputExeNameW @ 0x180107020
 * Callers:
 *     SetConsoleInputExeNameA @ 0x180126170 (SetConsoleInputExeNameA.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall SetConsoleInputExeNameW(_WORD *Src)
{
  __int64 v2; // rbx

  v2 = -1LL;
  do
    ++v2;
  while ( Src[v2] );
  if ( (unsigned int)(v2 - 1) <= 0xFE )
  {
    RtlAcquireSRWLockExclusive(&ExeNameLock);
    memcpy_0(&ExeNameBuffer, Src, 2LL * (unsigned int)v2);
    ExeNameLength = v2;
    RtlReleaseSRWLockExclusive(&ExeNameLock);
    return 1LL;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
