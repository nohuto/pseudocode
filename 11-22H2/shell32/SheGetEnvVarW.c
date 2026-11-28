/*
 * XREFs of SheGetEnvVarW @ 0x18024B22C
 * Callers:
 *     SheChangeDirExW @ 0x18024AAA0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18024AE30 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18024B154 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SheGetEnvVarW(const WCHAR *a1)
{
  return (unsigned __int64)&Buffer & -(__int64)(GetEnvironmentVariableW(a1, &Buffer, 0x400u) != 0);
}
