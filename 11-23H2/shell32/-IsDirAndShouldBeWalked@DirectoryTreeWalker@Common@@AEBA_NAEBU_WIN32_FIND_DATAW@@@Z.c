/*
 * XREFs of ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1806881C0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18008F4E0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1806882F4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 * Callees:
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180687D6C (-IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __fastcall Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(
        Common::DirectoryTreeWalker *this,
        struct _WIN32_FIND_DATAW *a2)
{
  _DWORD *v2; // r8

  return !Common::IsDirectoryReparsePointOpaque((Common *)a2, a2) && (*v2 & 0x10) != 0;
}
