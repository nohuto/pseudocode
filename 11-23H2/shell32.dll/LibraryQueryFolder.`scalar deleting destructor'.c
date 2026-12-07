/*
 * XREFs of ??_GLibraryQueryFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ELibraryQueryFolder@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1LibraryQueryFolder@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::`scalar deleting destructor'(LibraryQueryFolder *this, char a2)
{
  LibraryQueryFolder::~LibraryQueryFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
