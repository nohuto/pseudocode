/*
 * XREFs of ??_GLibraryQueryFolder@@UEAAPEAXI@Z @ 0x18027F930
 * Callers:
 *     ??_ELibraryQueryFolder@@WCA@EAAPEAXI@Z @ 0x18016A820 (--_ELibraryQueryFolder@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1LibraryQueryFolder@@UEAA@XZ @ 0x18027F05C (--1LibraryQueryFolder@@UEAA@XZ.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::`scalar deleting destructor'(LibraryQueryFolder *this, char a2)
{
  LibraryQueryFolder::~LibraryQueryFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
