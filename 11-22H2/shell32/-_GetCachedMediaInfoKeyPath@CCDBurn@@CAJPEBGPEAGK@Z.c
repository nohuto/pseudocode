/*
 * XREFs of ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z @ 0x18019FC90
 * Callers:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18019FBBA (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180264778 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCDBurn::_GetCachedMediaInfoKeyPath(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  const WCHAR *FileNameW; // rax
  int result; // eax

  FileNameW = PathFindFileNameW(a1);
  result = PathCchCombine(
             a2,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             FileNameW);
  if ( result >= 0 )
    return PathCchAppend(a2, 0x104uLL, L"Current Media");
  return result;
}
