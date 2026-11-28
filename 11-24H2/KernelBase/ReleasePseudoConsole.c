/*
 * XREFs of ReleasePseudoConsole @ 0x180126870
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 */

__int64 __fastcall ReleasePseudoConsole(__int64 a1)
{
  char *v3; // rcx

  if ( !a1 )
    return 2147942487LL;
  v3 = *(char **)(a1 + 8);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 0LL;
}
