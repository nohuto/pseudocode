/*
 * XREFs of ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLibraryFolderContextMenu *__fastcall CLibraryFolderContextMenu::`scalar deleting destructor'(
        CLibraryFolderContextMenu *this,
        char a2)
{
  CLibraryFolderContextMenu::~CLibraryFolderContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
