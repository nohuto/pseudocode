/*
 * XREFs of ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x1803D0060
 * Callers:
 *     ??_ECStorageLibraryUI@@WBA@EAAPEAXI@Z @ 0x1800F3DC0 (--_ECStorageLibraryUI@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CStorageLibraryUI@@UEAA@XZ @ 0x1803CF870 (--1CStorageLibraryUI@@UEAA@XZ.c)
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::`scalar deleting destructor'(CStorageLibraryUI *this, char a2)
{
  CStorageLibraryUI::~CStorageLibraryUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
