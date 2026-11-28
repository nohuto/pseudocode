/*
 * XREFs of StringEquals @ 0x1802E2880
 * Callers:
 *     WriteFilesByPathToZip @ 0x1802E2174 (WriteFilesByPathToZip.c)
 *     PathDecompose @ 0x1802E3230 (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x1801699F4 (_wcsicmp.c)
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 */

__int64 __fastcall StringEquals(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 && a2 )
  {
    LOBYTE(v2) = wcsicmp(a1, a2) == 0;
    return v2;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
    return 0LL;
  }
}
