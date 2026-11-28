/*
 * XREFs of SheGetEnvVarW @ 0x1801EA9C4
 * Callers:
 *     SheChangeDirExW @ 0x1801EA240 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801EA5D0 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801EA8F4 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_18075AD10, 0x400u) )
    return &word_18075AD10;
  else
    return 0LL;
}
