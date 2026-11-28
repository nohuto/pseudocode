/*
 * XREFs of ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1801A47A2
 * Callers:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     FindExecutableW @ 0x180319200 (FindExecutableW.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18042CD2C (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18042EA4C (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
