/*
 * XREFs of StringEquals @ 0x1802A5DD4
 * Callers:
 *     WriteFilesByPathToZip @ 0x1802A56C8 (WriteFilesByPathToZip.c)
 *     PathDecompose @ 0x1802A678C (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x18017A1E4 (_wcsicmp.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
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
