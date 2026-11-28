/*
 * XREFs of SheGetEnvVarW @ 0x18024B1BC
 * Callers:
 *     SheChangeDirExW @ 0x18024AA30 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18024ADC0 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18024B0E4 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SheGetEnvVarW(const WCHAR *a1)
{
  return (unsigned __int64)&Buffer & -(__int64)(GetEnvironmentVariableW(a1, &Buffer, 0x400u) != 0);
}
