/*
 * XREFs of ??_GLibraryQueryFolder@@UEAAPEAXI@Z @ 0x18027F980
 * Callers:
 *     ??_ELibraryQueryFolder@@WCA@EAAPEAXI@Z @ 0x18016A330 (--_ELibraryQueryFolder@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1LibraryQueryFolder@@UEAA@XZ @ 0x18027F0AC (--1LibraryQueryFolder@@UEAA@XZ.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::`scalar deleting destructor'(LibraryQueryFolder *this, char a2)
{
  LibraryQueryFolder::~LibraryQueryFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
