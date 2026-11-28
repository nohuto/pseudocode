/*
 * XREFs of ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1805DB4C0
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18003F600 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1805DB5F4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 * Callees:
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1805DB088 (-IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __fastcall Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(
        Common::DirectoryTreeWalker *this,
        struct _WIN32_FIND_DATAW *a2)
{
  _DWORD *v2; // r8

  return !Common::IsDirectoryReparsePointOpaque((Common *)a2, a2) && (*v2 & 0x10) != 0;
}
