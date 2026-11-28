/*
 * XREFs of GetConsoleInputExeNameW @ 0x180172660
 * Callers:
 *     GetConsoleInputExeNameA @ 0x180172570 (GetConsoleInputExeNameA.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall GetConsoleInputExeNameW(unsigned int a1, char *a2)
{
  __int64 v3; // rbx
  size_t v5; // rbx

  v3 = (unsigned __int16)word_180382460;
  if ( (unsigned __int16)word_180382460 < a1 )
  {
    RtlAcquireSRWLockShared(&stru_180384CD8);
    v5 = 2 * v3;
    memcpy(a2, &unk_180382260, v5);
    *(_WORD *)&a2[v5] = 0;
    RtlReleaseSRWLockShared(&stru_180384CD8);
    return 1LL;
  }
  else
  {
    RtlSetLastWin32Error(0x6Fu);
    return (unsigned int)(v3 + 1);
  }
}
